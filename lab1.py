pi = 3.14
def circle():
    r = int(input('Введите радиус: '))
    s = pi * r ** 2
    name = 'Круг'
    return s, name
def triangle():
    a = float(input('Введите основание треугольника: '))
    h = float(input('Введите высоту треугольника: '))
    s = 1 / 2 * h * a
    name = "Треугольник"
    return s,name
def rectangle():
    a = float(input('Введите длину: '))
    b = float(input('Введите высоту'))
    s = a * b
    name = "Прямоугольника"
    return s, name
def trapezoid():
    a = float(input('Введите первое основание трапеции: '))
    b = float(input('Введите второе основание трапеции: '))
    h = float(input('Введите высоту трапеции: '))
    s = (a + b / 2) * h
    name = "Трапеция"
    return s, name
while True:
    while True:
        try:
            menu = int(input("Выберите геометрическую фигуру:\n1.Круг"
            "\n2.Треугольник\n3.Прямоугольник\n4.Трапеция\n5.Выход\n"))
            break
        except ValueError:
            print("Это не целое число!")
    if menu == 1:
        s, name = circle()
    elif menu == 2:
        s, name = triangle()
    elif menu == 3:
        s, name = rectangle()
    elif menu == 4:
        s, name = trapezoid()
    elif menu == 5:
        break
    print(f"Площадь {name} = {s:.2f}\n")