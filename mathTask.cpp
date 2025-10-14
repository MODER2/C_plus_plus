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

assert(!isnan(calculation_A(1000, -1, 0)) && "a не должно быть NaN");
assert(round_to_2(calculation_A(2, 3, 1)) == 66.29);
assert(round_to_2(calculation_B(2, 3, 1)) == 0.18);

//Переменные
int x, y, z; //Переменные ввода
double a, b; //Переменные вывода

cout << "Введите значения x, y, z соответственно через пробел:" << endl;
cin >> x >> y >> z; //Записываем значения в переменную

//Вычисляем результат для а
a = round_to_2(calculation_A(x, y, z));

//Вычисляем результат для b
b = round_to_2(calculation_B(x, y, z));

//Выводим результаты вычислений
cout << "Результат вычислений:\n" ;
cout << "a = " << a;

cout << " b = " << b << endl;

return 0; 
}

//Не совсем хороший пример
// double test_b = calculation_B(0, 0, 0);
// cout << test_b;
// //Более строгая проверка: результат должен быть конечным числом (не NaN, не бесконечностью)
// assert(!isfinite(test_b));
// assert (false);