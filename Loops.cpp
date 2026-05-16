# include <iostream>
using namespace std;
int main(){
//While LOOP 
// Multiplication Table:
/*int n,Table;
cout<<"Enter Any Number For Table:";
cin>>n;
int i=1;
while (i <= 120){
    Table= i*n;
     cout<<n<<"*"<<i<<"="<<Table<<endl;
     i++;
}*/
int number;
cout<<"Enter Number: ";
cin>>number;
/*if (number % 2 == 0){
int Sum = 0;
for (int i = 1; i <= number; i+2){
      Sum = Sum + i;
}
cout<<"Your Total is: "<<Sum;
}
else{
    cout<<"Please Enter Even Number:";
}*/

int Sum = 0;
for (int i = 0; i <= number; i+2){
        Sum = Sum + i;

    }
cout<<"Total Sum is: "<<Sum;




}