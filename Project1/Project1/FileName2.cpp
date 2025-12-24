#include <iostream>
using namespace std;

class GCD_LCM_Calculator {
private:
    int num1;
    int num2;
    int gcdResult;
    int lcmResult;

public:
    // Конструкторы
    GCD_LCM_Calculator() : num1(0), num2(0), gcdResult(0), lcmResult(0) {}

    GCD_LCM_Calculator(int a, int b) {
        setNumbers(a, b);
    }

    // Установить два числа
    void setNumbers(int a, int b) {
        num1 = a;
        num2 = b;
    }

    // Вычислить НОД
    int calculateGCD() {
        int a = num1;
        int b = num2;

        while (b != 0) {
            int temp = b;
            b = a % b;
            a = temp;
        }

        gcdResult = a;
        return gcdResult;
    }

    // Вычислить НОК
    int calculateLCM() {
        if (gcdResult != 0) {
            lcmResult = (num1 * num2) / gcdResult;
        }
        else {
            lcmResult = 0;
        }
        return lcmResult;
    }

    // Вывести оба результата
    void getResults() {
        cout << "Число 1: " << num1 << endl;
        cout << "Число 2: " << num2 << endl;
        cout << "НОД: " << gcdResult << endl;
        cout << "НОК: " << lcmResult << endl;
    }

    // Геттеры
    int getNum1() { return num1; }
    int getNum2() { return num2; }
    int getGCD() { return gcdResult; }
    int getLCM() { return lcmResult; }
};

int main() {
    setlocale(0, "");

    // Создание объектов разными конструкторами
    GCD_LCM_Calculator calc1; // Конструктор по умолчанию
    GCD_LCM_Calculator calc2(12, 18); // Конструктор с параметрами
    GCD_LCM_Calculator calc3(7, 13);

    // Настройка объекта и вычисление
    cout << "Первый калькулятор:" << endl;
    calc1.setNumbers(15, 25);
    calc1.calculateGCD();
    calc1.calculateLCM();
    calc1.getResults();

    cout << "\nВторой калькулятор:" << endl;
    calc2.calculateGCD();
    calc2.calculateLCM();
    calc2.getResults();

    cout << "\nТретий калькулятор:" << endl;
    calc3.calculateGCD();
    calc3.calculateLCM();
    calc3.getResults();

    // Демонстрация геттеров
    cout << "\nПроверка геттеров:" << endl;
    cout << "calc2 НОД: " << calc2.getGCD() << endl;
    cout << "calc2 НОК: " << calc2.getLCM() << endl;

    // Пример использования
    GCD_LCM_Calculator userCalc;
    int a, b;

    cout << "\nВведите первое число: ";
    cin >> a;
    cout << "Введите второе число: ";
    cin >> b;

    userCalc.setNumbers(a, b);
    userCalc.calculateGCD();
    userCalc.calculateLCM();

    cout << "\nРезультаты:" << endl;
    userCalc.getResults();

    system("pause");
    return 0;
}