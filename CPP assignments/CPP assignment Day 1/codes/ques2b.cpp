#include<iostream>
using namespace std;

int usingBitwise(int a,int b){
	while(b!=0){
		int carry = a&b;
		a = a^b;
		b=carry<<1;
	}

	return a;


}



int main(){
	int a=10;
	int b=5;

	int sum = usingBitwise(a,b);
	cout<<"Here is the sum of two digtis"<<sum<<endl;
	return 0;
			
}
