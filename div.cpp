#include<iostream>
using namespace std;
int main(){
	int a;
	int b;
	cout<<"Enter a nd b:";
	cin>>a>>b;
	if(b==0){
		cout<<"Cant divide by Zero";
	}
	else{
		cout<<"Answer:"<<a/b<<"endl;
	}
	return 0;
}
