#include<iostream>
using namespace std;

int main()
{
    int n,temp,rev=0,d;

    cout<<"Enter number : ";
    cin>>n;

    temp=n;

    while(n>0)
    {
        d=n%10;
        rev=rev*10+d;
        n=n/10;
    }

    if(temp==rev)
        cout<<"Palindrome";
    else
        cout<<"Not Palindrome";
}