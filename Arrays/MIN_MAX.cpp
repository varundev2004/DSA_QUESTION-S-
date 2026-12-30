#include<iostream>
using namespace std;

int main() {

    int arr[5] = { 4,12,8,2,10 };
    int max = arr[0];
    int min = arr[0];

    for (int i = 1; i < 5; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    cout << "Maximum value in the array is: " << max << endl;
    cout << "Minimum value in the array is: " << min << endl;

    return 0;
}
