#include <iostream>
#include <string>
#include <iomanip>
#include <limits>


const double pi = 3.14;

int safeInputInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        std::cin >> value;
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Ошибка! Введите целое число.\n";
        }
        else {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
    }
}

double safeInputDouble(const std::string& prompt) {
    double value;
    while (true) {
        std::cout << prompt;
        std::cin >> value;
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Ошибка! Введите число.\n";
        }
        else {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
    }
}

struct FigureResult {
    double area;
    std::string name;
};

FigureResult circle() {
    int r = safeInputInt("Введите радиус: ");
    double s = pi * r * r;
    return { s, "Круг" };
}

FigureResult triangle() {
    double a = safeInputDouble("Введите основание треугольника: ");
    double h = safeInputDouble("Введите высоту треугольника: ");
    double s = 0.5 * h * a;
    return { s, "Треугольник" };
}

FigureResult rectangle() {
    double a = safeInputDouble("Введите длину: ");
    double b = safeInputDouble("Введите высоту: ");
    double s = a * b;
    return { s, "Прямоугольник" };
}

FigureResult trapezoid() {
    double a = safeInputDouble("Введите первое основание трапеции: ");
    double b = safeInputDouble("Введите второе основание трапеции: ");
    double h = safeInputDouble("Введите высоту трапеции: ");
    double s = (a + b / 2.0) * h;
    return { s, "Трапеция" };
}

int main() {
    setlocale(LC_ALL, "");

    while (true) {
        std::cout << "\nВыберите геометрическую фигуру:\n"
            << "1. Круг\n"
            << "2. Треугольник\n"
            << "3. Прямоугольник\n"
            << "4. Трапеция\n"
            << "5. Выход\n";

        int menu = safeInputInt("");

        FigureResult result;

        switch (menu) {
        case 1:
            result = circle();
            break;
        case 2:
            result = triangle();
            break;
        case 3:
            result = rectangle();
            break;
        case 4:
            result = trapezoid();
            break;
        case 5:
            std::cout << "Программа завершена.\n";
            return 0;
        default:
            std::cout << "Неверный пункт меню. Попробуйте снова.\n";
            continue;
        }

        std::cout << std::fixed << std::setprecision(2);
        std::cout << "Площадь " << result.name << " = " << result.area << "\n";
    }
}