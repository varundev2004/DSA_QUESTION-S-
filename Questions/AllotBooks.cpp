#include<iostream>
#include<vector>
using namespace std;

bool isPosible(vector<int>& arr, int n, int m, int mid) {

    int studentcount = 1;
    int pagesum = 0;

    for (int i = 0; i < n; i++)
    {
        if (pagesum + arr[i] <= mid)
        {
            pagesum += arr[i];
        }

        else {
            studentcount++;
            if (studentcount > m || arr[i] > mid)

            {
                pagesum = arr[i];
            }

            if (studentcount > m)
            {
                return false;
            }

        }

    }
    return true;
}

int allocateBook(vector<int>& arr, int n, int m) {
    int s = 0;
    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }

    int e = sum;
    int ans = -1;
    int mid = s + (e - s) / 2;

    while (s <= e)
    {
        if (isPosible(arr, n, m, mid))
        {
            ans = mid;
            e = mid - 1;
        }

        else {
            s = mid + 1;
        }

        mid = s + (e - s) / 2;

    }

    return ans;
}

int main() {

    vector<int>arr = { 20,40,60,80 };
    int n = arr.size();
    int m = 2;

    cout << "your ansewr is :"<<allocateBook(arr,n,m) << endl;

    return 0;
}
