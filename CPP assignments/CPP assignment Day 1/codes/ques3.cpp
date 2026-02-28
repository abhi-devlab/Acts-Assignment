#include<bits/stdc++.h>
using namespace std;
int main(){
	
 double principle=10000,rate=10.25,time=5;
	
 	double amount=1;
	double x = 1 + rate/100;
	for (int i=1;i<=time;i++){
	amount = amount*x;
	}
	double total = principle * amount;
	double compoundInterest = total - principle;
	cout<<"this is the interest "<<compoundInterest<<endl;
	cout<<"this is the total amount "<<total<<endl;

	return 0;



}
