#include<iostream>
using namespace std;


int sumWithRecursion(int num){

	if(num==0)
		return 0;
	return (num%10) + sumWithRecursion(num/10);

}



int main(){
  int num;
  cin>>num;

  int sum =  sumWithRecursion(num);
  cout<<"here is sum with recursion "<<sum<<endl;
  return 0;

}
