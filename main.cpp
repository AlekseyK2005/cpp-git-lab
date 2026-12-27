#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Введите два целых числа: ";
    cin >> a >> b;

    long long sum = 1LL * a + b;
    cout << "Сумма: " << sum << endl;

    long long product = 1LL * a * b;
    cout << "Произведение: " << product << endl;

    return 0;
}
