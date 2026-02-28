#include <iostream>
using namespace std;

int sumArray(int arr[], int n)
{
    if (n == 1)
        return arr[0];

    return arr[n - 1] + sumArray(arr, n - 1);
}

int main() {
    int N;
    cin >> N;

    int arr[1005];

    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }
    cout << sumArray(arr, N);

    return 0;
}
