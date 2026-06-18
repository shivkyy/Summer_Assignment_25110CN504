#include<iostream>
using namespace std;

int main()
{
    int a,b,n,temp,d,sum;

    cout<<"Enter range : ";
    cin>>a>>b;

    for(n=a;n<=b;n++)
    {
        temp=n;
        sum=0;

        while(temp>0)
        {
            d=temp%10;
            sum=sum+(d*d*d);
            temp=temp/10;
        }

        if(sum==n)
            cout<<n<<" ";
    }
}