#include <iostream>
using namespace std;

void printNums(int n)
{
    if (n == 0)
        return;

    cout<<n;
    if(n!=1)
        cout<<" ";

    printNums(n-1);

}

int main()
{
    int num;
    cin >> num;
    printNums(num);

    return 0;
}
