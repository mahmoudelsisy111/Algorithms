#include <iostream>
using namespace std;

void printNums(int n)
{
    if (n == 0)
        return;

    printNums(n-1);
    cout<< n << endl;
}

int main()
{
    int num;
    cin >> num;
    printNums(num);

    return 0;
}
