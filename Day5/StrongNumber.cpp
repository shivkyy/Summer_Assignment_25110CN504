#include<iostream>
using namespace std;

int main()
{
    int n,temp,d,sum=0,i,fact;

    cout<<"Enter number : ";
    cin>>n;

    temp=n;

    while(n>0)
    {
        d=n%10;
        fact=1;

        for(i=1;i<=d;i++)
        {
            fact=fact*i;
        }

        sum=sum+fact;
        n=n/10;
    }

    if(sum==temp)
        cout<<"Strong Number";
    else
        cout<<"Not Strong Number";
}