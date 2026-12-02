#include<iostream>
using namespace std;

int main()
{
    int a[4]={17,-17,17,-17};
    int b[4]={5,5,-5,-5};

    for(int i=0;i<4;i++)
    {
        int q=a[i]/b[i];
        int r=a[i]%b[i];

        cout<<"Pair: ("<<a[i]<<","<<b[i]<<")"<<endl;
        cout<<"Quotient = "<<q<<endl;
        cout<<"Remainder = "<<r<<endl;

        cout<<"Identity: "<<q*b[i]+r<<endl<<endl;
    }

    return 0;
}
