#include <iostream>
#include <string>
#include <Windows.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

// Базовый класс Figure
class Figure 
{
public:
    virtual void print_info() const = 0;
};

// Базовый класс Triangle
class Triangle : public Figure
{
protected:
    double a, b, c; // Длины сторон
    double A, B, C; // Углы

public:
    Triangle(double a, double b, double c, double A, double B, double C)
        : a(a), b(b), c(c), A(A), B(B), C(C) {}

    void print_info() const override
    {
        std::cout << "Треугольник:\n";
        std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << "\n";
        std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << "\n";
    }
};

// Прямоугольный треугольник
class RightTriangle : public Triangle
{
public:
    RightTriangle(double a, double b)
        : Triangle (a, b, std::sqrt(a* a + b * b), 90.0, std::atan(b / a) * 180 / M_PI, 90.0) {}

    void print_info() const override
    {
        std::cout << "Прямоугольный треугольник:\n";
        std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << "\n";
        std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << "\n";
    }
};

// Равнобедренный треугольник
class IsoscelesTriangle : public Triangle
{
public:
    IsoscelesTriangle(double a, double b)
        : Triangle(a, b, a, 50.0, 60.0, 50.0) {}

    void print_info() const override
    {
        std::cout << "Равнобедренный треугольник:\n";
        std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << "\n";
        std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << "\n";
    }
};

// Равносторонний треугольник
class EquilateralTriangle : public Triangle 
{
public:
    EquilateralTriangle(double side)
        : Triangle(side, side, side, 60.0, 60.0, 60.0) {}

    void print_info() const override
    {
        std::cout << "Равносторонний треугольник:\n";
        std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << "\n";
        std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << "\n";
    }
};

// Базовый класс Quadrilateral
class Quadrilateral : public Figure
{
protected:
    double a, b, c, d; // Длины сторон
    double A, B, C, D; // Углы

public:
    Quadrilateral(double a, double b, double c, double d, double A, double B, double C, double D)
        : a(a), b(b), c(c), d(d), A(A), B(B), C(C), D(D) {}

    void print_info() const override
    {
        std::cout << "Четырёхугольник:\n";
        std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << "\n";
        std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D << "\n";
    }
};

// Прямоугольник
class Rectangleold : public Quadrilateral 
{
public:
    Rectangleold(double width, double height)
        : Quadrilateral(width, height, width, height, 90.0, 90.0, 90.0, 90.0) {}

    void print_info() const override 
    {
        std::cout << "Прямоугольник:\n";
        std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << "\n";
        std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D << "\n";
    }
};

// Квадрат
class Square : public Rectangleold
{
public:
    Square(double side)
        : Rectangleold(side, side) {}

    void print_info() const override 
    {
        std::cout << "Квадрат:\n";
        std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << "\n";
        std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D << "\n";
    }
};

// Параллелограмм
class Parallelogram : public Quadrilateral
{
public:
    Parallelogram(double side1, double side2, double angleA, double angleB)
        : Quadrilateral(side1, side2, side1, side2, angleA, angleB, angleA, angleB) {}

    void print_info() const override
    {
        std::cout << "Параллелограмм:\n";
        std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << "\n";
        std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D << "\n";
    }
};

// Ромб
class Rhombus : public Parallelogram
{
public:
    Rhombus(double sideLength)
        : Parallelogram(sideLength, sideLength, 30.0, 40.0) {}

    void print_info() const override
    {
        std::cout << "Ромб:\n";
        std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << " \n";
        std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D << " \n";
    }
};

void print_figure_info(const Figure* figure)
{
    figure->print_info();
}

int main()
{    
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    Triangle triangle(10.0, 20.0, 30.0, 50.0, 60.0, 70.0);
    RightTriangle right_triangle(10.0, 20.0);
    IsoscelesTriangle isosceles_triangle(10.0, 20.0);
    EquilateralTriangle equilateral_triangle(30.0);

    Quadrilateral quadrilateral(10.0, 20.0, 30.0, 40.0, 50.0, 60.0, 70.0, 80.0);
    Rectangleold rectangle(10.0, 20.0);
    Square square(20.0);
    Parallelogram parallelogram(20.0, 30.0, 30.0, 40.0);
    Rhombus rhombus(30.0);

    print_figure_info(&triangle);
    print_figure_info(&right_triangle);
    print_figure_info(&isosceles_triangle);
    print_figure_info(&equilateral_triangle);

    print_figure_info(&quadrilateral);
    print_figure_info(&rectangle);
    print_figure_info(&square);
    print_figure_info(&parallelogram);
    print_figure_info(&rhombus);

    return 0;
}