#include<iostream>
using namespace std;

int main()
{
int a[100],n,i,x;

cout<<"Enter size : ";
cin>>n;

for(i=0;i<n;i++)
cin>>a[i];

cout<<"Enter element : ";
cin>>x;

for(i=0;i<n;i++)
{
if(a[i]==x)
{
cout<<"Found";
return 0;
}
}

cout<<"Not Found";

}