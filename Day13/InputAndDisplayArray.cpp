#include<iostream>
using namespace std;

int main()
{
int a[100],n,i;

cout<<"Enter size : ";
cin>>n;

for(i=0;i<n;i++)
{
cin>>a[i];
}

cout<<"Array : ";

for(i=0;i<n;i++)
{
cout<<a[i]<<" ";
}

}