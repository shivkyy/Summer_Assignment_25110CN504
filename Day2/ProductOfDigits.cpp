#include<iostream>
using namespace std;

int main()
{
    int n,pro=1,d;

    cout<<"Enter number : ";
    cin>>n;

    while(n>0)
    {
        d=n%10;
        pro=pro*d;
        n=n/10;
    }

    cout<<"Product = "<<pro;
}