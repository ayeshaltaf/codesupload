#include<iostream>
using namespace std;

int main()
{
    unsigned int a=0;
    unsigned char b=255;
    unsigned short c=65535;

    a=a-1;
    b=b+1;
    c=c+5;

    cout<<"Unsigned int: "<<a<<endl;
    cout<<"Unsigned char: "<<(int)b<<endl;
    cout<<"Unsigned short: "<<c<<endl;

    return 0;
}
