#include<iostream>
using namespace std;

void  conversion(int n){
	if(n==0)
		return ;
	conversion(n/2);
	cout<<n%2;

}

int main(){
	int n;
	cin>>n;
        conversion(n); 
	return 0;

}
