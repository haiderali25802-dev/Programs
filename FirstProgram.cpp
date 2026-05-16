# include <iostream>
using namespace std;
int main(){

int arr[10];
double sum=0;
cout<<"Sum OF Array Elements"<<endl;
cout<<"Enter 10 Numbers:"<<endl;
for (int i = 0; i < 10; i++)
{
    cin>>arr[i];
    sum += arr[i];
}
cout<<sum;
}