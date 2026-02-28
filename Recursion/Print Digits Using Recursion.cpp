#include <iostream>
using namespace std;

void printDigits(int n)
{
    if (n<10)
    {
        cout <<n<< " ";
        return;
    }

    printDigits(n/10);
    cout<<n %10 << " ";
}

int main() {
    int Test;
    cin>>Test;

    while (Test--)
    {
        int N;
        cin>> N;
        if (N == 0)
            cout << 0 << " ";
        else
            printDigits(N);

        cout << endl;
    }

    return 0;
}
