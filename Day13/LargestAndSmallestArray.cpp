#include<iostream>
using namespace std;

int main()
{
int a[100],n,i,max,min;

cout<<"Enter size : ";
cin>>n;

for(i=0;i<n;i++)
cin>>a[i];

max=a[0];
min=a[0];

for(i=1;i<n;i++)
{
if(a[i]>max)
max=a[i];

if(a[i]<min)
min=a[i];
}

cout<<"Largest = "<<max<<endl;
cout<<"Smallest = "<<min;

}