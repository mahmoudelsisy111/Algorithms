#include <iostream>
using namespace std;

void printRecursion(int num)
{
    if(num==0)
        return;
    cout<<"I love Recursion"<<endl;
    num--;
    printRecursion(num);
}

int main()
{
    int number;
    cin>> number;
    printRecursion(number);
    return 0;
}
