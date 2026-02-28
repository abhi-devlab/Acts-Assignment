#include<iostream>
using namespace std;


int calArea(int len ,int br){

	int area = len *br;
	cout<<"Area of rectangle  : " <<area<<endl;
	return area;

}


int main(){
	int len,br;
	cout<<"Enter the length here : " <<endl;
	cin>>len;
	cout<<"Enter the breadth here : "<<endl;
	cin>>br;

	calArea(len,br);
	return 0;

}
