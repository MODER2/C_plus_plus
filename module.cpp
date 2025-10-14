#include <math.h>

double calculation_A(int x, int y, int z){
    // Переменная/Числитель A
    double numerator_a = (1.0 + y) * (x + y/(pow(x, 2.0) + 4.0));
    // Переменная/Знаменатель A
    double denominator_a = exp(-x - 2) + 1.0/(pow(x, 2.0) + 4.0);
    //Функция возвращает итоговый результат
    return numerator_a/denominator_a;
}

double calculation_B(int x, int y, int z){
    // Переменная/Числитель A
    double numerator_b = 1 + cos(y - 2);
    // Переменная/Знаменатель A
    double denominator_b = pow(x, 4) / 2.0 + pow(sin(z), 2);
    //Функция возвращает итоговый результат
    return numerator_b/denominator_b;
};