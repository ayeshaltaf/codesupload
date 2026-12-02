#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;

int main()
{
    double a=0.1,b=0.2,c=0.3;
    double sum=a+b;

    cout<<setprecision(17);
    cout<<"Sum = "<<sum<<endl;
    cout<<"0.3 = "<<c<<endl;

    if(fabs(sum-c)<1e-12)
        cout<<"Values are equal";
    else
        cout<<"Values are not equal";

    return 0;
}
