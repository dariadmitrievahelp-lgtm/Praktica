#include <iostream>
#include <stdexcept>
using namespace std;

// Преобразование единиц массы и длины
struct UnitConverter
{
    // Килограммы в фунты (1 кг = 2.20462 фунта)
    static double kilogramsToPounds(double kilograms)
    {
        if (kilograms < 0)
            throw invalid_argument("Килограммы не могут быть отрицательными");
        return kilograms * 2.20462;
    }

    // Фунты в килограммы (1 фунт = 0.453592 кг)
    static double poundsToKilograms(double pounds)
    {
        if (pounds < 0)
            throw invalid_argument("Фунты не могут быть отрицательными");
        return pounds * 0.453592;
    }

    // Километры в мили (1 км = 0.621371 мили)
    static double kilometersToMiles(double kilometers)
    {
        if (kilometers < 0)
            throw invalid_argument("Километры не могут быть отрицательными");
        return kilometers * 0.621371;
    }

    // Мили в километры (1 миля = 1.60934 км)
    static double milesToKilometers(double miles)
    {
        if (miles < 0)
            throw invalid_argument("Мили не могут быть отрицательными");
        return miles * 1.60934;
    }
};

int main()
{
    setlocale(0, "");

    try
    {
        double kg, pounds, km, miles;

        cout << "=== ПРЕОБРАЗОВАНИЕ ЕДИНИЦ МАССЫ ===" << endl;
        cout << "Введите массу в килограммах: ";
        cin >> kg;
        cout << kg << " кг = " << UnitConverter::kilogramsToPounds(kg) << " фунтов" << endl;

        cout << "\nВведите массу в фунтах: ";
        cin >> pounds;
        cout << pounds << " фунтов = " << UnitConverter::poundsToKilograms(pounds) << " кг" << endl;

        cout << "\n=== ПРЕОБРАЗОВАНИЕ ЕДИНИЦ ДЛИНЫ ===" << endl;
        cout << "Введите расстояние в километрах: ";
        cin >> km;
        cout << km << " км = " << UnitConverter::kilometersToMiles(km) << " миль" << endl;

        cout << "\nВведите расстояние в милях: ";
        cin >> miles;
        cout << miles << " миль = " << UnitConverter::milesToKilometers(miles) << " км" << endl;

        cout << "\n=== ПРОВЕРКА ОБРАТНОГО ПРЕОБРАЗОВАНИЯ ===" << endl;
        double testKg = 10.0;
        double converted = UnitConverter::kilogramsToPounds(testKg);
        double backConverted = UnitConverter::poundsToKilograms(converted);
        cout << "10 кг -> " << converted << " фунтов -> " << backConverted << " кг" << endl;
    }
    catch (const exception& ex)
    {
        cout << "Ошибка: " << ex.what() << endl;
    }

    system("pause");
    return 0;
}