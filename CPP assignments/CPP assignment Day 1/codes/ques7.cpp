#include<iostream>
using namespace std;

int sumOfDigits(int num){
	int sum=0;
	while(num!=0){
		int digit = num%10;
		sum = sum+digit;
		num=num/10;
	}
	return sum;
}




int main(){
	int num;
	cin>>num;

	int res = sumOfDigits(num);
	cout<<"sum of digits : "<<res;
	return 0;


}
