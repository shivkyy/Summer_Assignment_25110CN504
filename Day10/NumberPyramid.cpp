#include<iostream>
using namespace std;

int main()
{
    int i,j,k;

    for(i=1;i<=5;i++)
    {
        for(j=1;j<=5-i;j++)
            cout<<" ";

        for(j=1;j<=i;j++)
            cout<<j;

        for(k=i-1;k>=1;k--)
            cout<<k;

        cout<<endl;
    }
}