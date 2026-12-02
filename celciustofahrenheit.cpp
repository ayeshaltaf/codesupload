#include<iostream>
using namespace std;

int main()
{
    int c[]={0,37,100};

    for(int i=0;i<3;i++)
    {
        int wrong=9/5*c[i]+32;
        double correct=9.0/5*c[i]+32;

        cout<<"Celsius = "<<c[i]<<endl;
        cout<<"Wrong result = "<<wrong<<endl;
        cout<<"Correct result = "<<correct<<endl<<endl;
    }

    return 0;
}
