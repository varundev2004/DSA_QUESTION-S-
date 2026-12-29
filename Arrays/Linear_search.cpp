#include<iostream>
using namespace std;

int main()  {

int arr[5]={1,2,3,4,5};
int key;
cout<<"enter the value of key :";
cin>>key;

bool found = false;
for (int i = 0; i < 5; i++)
{
    if (arr[i] == key)
    {
        found = true;
        break;
    }
}
if (found)
{
    cout << "Element found in the array." << endl;
}
else
{
    cout << "Element not found in the array." << endl;
}


return 0;
}
