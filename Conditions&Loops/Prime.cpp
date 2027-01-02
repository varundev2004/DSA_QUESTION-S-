#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "ENTER THE VALUE OF N: ";
    cin >> n;

    if (n <= 1) {
        cout << "It is not a prime number" << endl;
        return 0;
    }

    bool isPrime = true;

    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            isPrime = false;
            break;
        }
    }

    if (isPrime) {
        cout << "It is a prime number" << endl;
    } else {
        cout << "It is not a prime number" << endl;
    }
    return 0;
}
