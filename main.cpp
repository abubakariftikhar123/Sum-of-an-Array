#include <iostream>
using namespace std;

int calculaSum(int arr, int n)
{
    int sum = 0;

    for(int i=0; i<n; i++)
    {
        sum = sum + arr;
    }

    Return;
}

int main()
{
    int n;
    cin >> n;

    int arr[n];

    for(int i=0; i<n; i++)
        cin >> arr[i];

    cout << "Sum = " << calculateSum(arr,n);

    return 0;
}
