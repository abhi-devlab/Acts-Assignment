#include<iostream>
using namespace std;


void swap(int num1,int num2){
	int temp;

	temp=num1;
	num1=num2;
	num2=temp;


	cout<<"after swapping "<<endl;
	cout<<"1st number : "<<num1<<endl;
	cout<<"2nd number : "<<num2<<endl;

}



int main(){
	int num1, num2;
	
	cout<<"enter 1st number : "<<endl;
	cin>>num1;
	cout<<"enter 2nd number : "<<endl;
	cin>>num2;

	swap(num1,num2);


	return 0;

}
