#include<iostream>
using namespace std;

int main() {

    int n;
    cout << "Enter number of Fibonacci terms: ";
    cin >> n;

    int a = 0, b = 1;
    for (int i = 1; i <= n; i++)
    {
        cout << a << " ";
        int nextNumber = a + b;
        a = b;
        b = nextNumber;

    }


    return 0;
}
