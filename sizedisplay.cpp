#include<iostream>
#include<climits>
#include<cfloat>
using namespace std;

int main()
{
    cout<<"Data Type\tSize\tMinimum\t\tMaximum"<<endl;

    cout<<"short\t\t"<<sizeof(short)<<"\t"<<SHRT_MIN<<"\t\t"<<SHRT_MAX<<endl;

    cout<<"int\t\t"<<sizeof(int)<<"\t"<<INT_MIN<<"\t"<<INT_MAX<<endl;

    cout<<"unsigned int\t"<<sizeof(unsigned int)<<"\t"<<0<<"\t\t"<<UINT_MAX<<endl;

    cout<<"long long\t"<<sizeof(long long)<<"\t"<<LLONG_MIN<<"\t"<<LLONG_MAX<<endl;

    cout<<"float\t\t"<<sizeof(float)<<"\t"<<FLT_MIN<<"\t\t"<<FLT_MAX<<endl;

    cout<<"double\t\t"<<sizeof(double)<<"\t"<<DBL_MIN<<"\t\t"<<DBL_MAX<<endl;

    return 0;
}
