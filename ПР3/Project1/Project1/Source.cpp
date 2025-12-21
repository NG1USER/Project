#include <iostream> 

double perimetr(double& a, double& b);

int main() {
	setlocale(0, "");
    double a, b;

	std::cout << "Введить ширину (a) и высоту прямоугольника (b): " << std::endl;

	std::cin >> a >> b;

	double result = perimetr(a, b);
	std::cout << "периметр прямоугольника " << a << "x" << b << ": ";
	std::cout << result;
	
	system("pause>void");
	return 0;
}


/// <summary>
/// Вычисляет периметр прямоугольника
/// </summary>
/// <param name="a">Длина прямоугольника</param>
/// <param name="b">Ширина прямоугольника</param>
/// <returns>Периметр треугольника</returns>
/// <remarks>Если длина или ширина меньше 0, возвращает -1</remarks>
double perimetr(double& a, double& b) {
	if (a <= 0 || b <= 0) {
		return -1;
	}
	return 2 * (a + b);
}

