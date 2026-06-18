#include<iostream>
using namespace std;

int main()
{
    int n,rem,base=1,decimal=0;

    cout<<"Enter binary number : ";
    cin>>n;

    while(n>0)
    {
        rem=n%10;
        decimal=decimal+(rem*base);
        base=base*2;
        n=n/10;
    }

    cout<<"Decimal = "<<decimal;
}