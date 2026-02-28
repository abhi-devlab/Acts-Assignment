#include<iostream>
using namespace std;


int  fib (int n){
	if(n==1 || n==0){
		return n;
	}
	else{
		return fib(n-1) +fib(n-2);
	}

}



int main(){
	int n,k;
	cout<<"Enter a number upto you want series : "<<endl;
	cin>>n;
	for(k=0;k<n;k++)
       		cout<<fib(k)<<" ";
	return 0;

}
