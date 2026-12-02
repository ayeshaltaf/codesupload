#include<iostream>
#include<limits>
using namespace std;

int main()
{
    long long fact=1;

    for(int i=1;i<=25;i++)
    {
        if(fact>numeric_limits<long long>::max()/i)
        {
            cout<<"Overflow at factorial "<<i<<endl;
            break;
        }

        fact=fact*i;

        cout<<i<<"! = "<<fact<<endl;
    }

    return 0;
}
