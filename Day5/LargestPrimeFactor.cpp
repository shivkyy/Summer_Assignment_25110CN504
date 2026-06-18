#include<iostream>
using namespace std;

int main()
{
    int n,i,j,count,largest=0;

    cout<<"Enter number : ";
    cin>>n;

    for(i=1;i<=n;i++)
    {
        if(n%i==0)
        {
            count=0;

            for(j=1;j<=i;j++)
            {
                if(i%j==0)
                    count++;

            }

            if(count==2)
                largest=i;
        }
    }

    cout<<"Largest Prime Factor = "<<largest;
}