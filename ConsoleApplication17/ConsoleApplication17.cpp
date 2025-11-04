#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "ukr");
    cout << " 1 завдання" << endl;
    int num;
    cout << "введіть шестизначне число: ";
    cin >> num;

    if (num < 100000 || num > 999999) {
        cout << "помилка: число не шестизначне!\n";
    }
    else {
        int a1 = num / 100000;
        int a2 = (num / 10000) % 10;
        int a3 = (num / 1000) % 10;
        int a4 = (num / 100) % 10;
        int a5 = (num / 10) % 10;
        int a6 = num % 10;

        if (a1 + a2 + a3 == a4 + a5 + a6)
            cout << "число щасливе!\n";
        else
            cout << "число нещасливе.\n";
    }

    cout << " 2 завдання" << endl;
    int num2;
    cout << "\nвведіть чотиризначне число: ";
    cin >> num2;

    if (num2 < 1000 || num2 > 9999) {
        cout << "помилка: число не чотиризначне!\n";
    }
    else {
        int a1 = num2 / 1000;
        int a2 = (num2 / 100) % 10;
        int a3 = (num2 / 10) % 10;
        int a4 = num2 % 10;
        int newNum = a2 * 1000 + a1 * 100 + a4 * 10 + a3;
        cout << "нове число: " << newNum << endl;
    }

    cout << " 3 завдання" << endl;
    int maxNum, x;
    cout << "\nвведіть 7 цілих чисел:\n";
    cin >> maxNum;
    for (int i = 1; i < 7; i++) {
        cin >> x;
        if (x > maxNum) maxNum = x;
    }
    cout << "максимальне число: " << maxNum << endl;

    cout << " 4 завдання" << endl;
    double AB, BC, weight;
    cout << "\nвведіть відстань A-B: ";
    cin >> AB;
    cout << "введіть відстань B-C: ";
    cin >> BC;
    cout << "введіть вагу вантажу (кг): ";
    cin >> weight;

    double rate;

    if (weight <= 0 || AB <= 0 || BC <= 0) {
        cout << "помилка: некоректні дані!\n";
        return 0;
    }

    if (weight <= 500) rate = 1;
    else if (weight <= 1000) rate = 4;
    else if (weight <= 1500) rate = 7;
    else if (weight <= 2000) rate = 9;
    else {
        cout << "помилка: літак не підніме такий вантаж!\n";
        return 0;
    }

    double needAB = AB * rate;
    double needBC = BC * rate;

    if (needAB > 300) {
        cout << "неможливо долетіти з A до B!\n";
    }
    else if (needBC > 300) {
        cout << "неможливо долетіти з B до C!\n";
    }
    else {
        double refill = 0;
        if (needAB + needBC > 300)
            refill = (needAB + needBC) - 300;
        cout << "мінімальна дозаправка в B: " << refill << " літрів\n";
    }

    return 0;
}