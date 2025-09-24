// Lab_02.cpp 
// < Івашкевич Дар'я > 
// Лабораторна робота № 2. 
// Лінійні програми. 
// Варіант 0.8 
#include <iostream> 
#include <cmath>
using namespace std;
int main()
{
	double x;  // вхідний параметр 
	double y;  // вхідний параметр
	//double z1; // результат обчислення 1-го виразу 
	double z2; // результат обчислення 2-го виразу 
	cout << "x = "; cin >> x;
	cout << "y = "; cin >> y;
	//z1 = pow(cos(x), 4) + pow(sin(y), 2) + 1.0 / 4 * pow(sin(2 * x), 2) - 1;
	z2 = sin(x + y) * sin(x - y);
	cout << endl;
	//cout << "z1 = " << z1 << endl;
	cout << "z2 = " << z2 << endl;
	cin.get();
	return 0;
}