#include <iostream>
using namespace std;

long long factorail(int num)
{
    if(num ==1)
        return 1;

    return num*factorail(num-1);
}

int main()
{
    int N;
    cin>>N;
    cout<<factorail(N);
    return 0;
}
