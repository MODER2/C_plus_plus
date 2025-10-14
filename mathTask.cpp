#include <iostream> //Библиотека ввода вывода результата
#include <cassert>
#include <windows.h>
#include <math.h>
#include "module.h"

/*
Выполнил: Гончаров Даниил
*/
//Ссылка https://ivtipm.github.io/Programming/Glava01/index01.htm#z11

//используем пространство имен
//так как там содержится стандартная библиоотека
using namespace std;

int main (){
SetConsoleOutputCP (CP_UTF8);

//Переменные
int x, y, z; //Переменные ввода
double a, b; //Переменные вывода

cout << "Введите значения x, y, z соответственно через пробел:" << endl;
cin >> x >> y >> z; //Записываем значения в переменную

//Вычисляем результат для а
a = calculation_A(x, y, z);

//Вычисляем результат для b
b = calculation_B(x, y, z);

//Выводим результаты вычислений
cout << "Результат вычислений:\n" ;
cout << "a = " << a;

cout << " b = " << b << endl;

return 0; 
}