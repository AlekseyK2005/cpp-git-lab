#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Введите два целых числа: ";
    cin >> a >> b;

    long long sum = 1LL * a + b;
    cout << "Сумма: " << sum << endl;

    return 0;
}
