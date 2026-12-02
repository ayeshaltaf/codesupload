#include<iostream>
#include<limits>
using namespace std;

int main()
{
    int a,b;
    cout<<"Enter two integers: ";
    cin>>a>>b;

    long long sum=(long long)a+b;

    if(sum>numeric_limits<int>::max() ||
       sum<numeric_limits<int>::min())
    {
        cout<<"Integer overflow";
    }
    else
    {
        cout<<"Sum = "<<sum;
    }

    return 0;
}
