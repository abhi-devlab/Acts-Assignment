#include<iostream>
using namespace std;

int main(){
	int num;
	cout<<"Enter number :"<<endl;
	cin>>num;

	int power;
	cout<<"Enter power : "<<endl;
	cin>>power;

	int ans=1;

	for(int i=1;i<=power;i++){
	
		ans=ans*num;
	
	
	}
	cout<<ans;
	return 0;

}
