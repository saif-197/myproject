#include<iostream>
using namespace std;
int main(){
	int cp,sp;
	cout<<"enter cost price : ";
	cin>>cp;
	cout<<"enter selling prce : ";
	cin>>sp;
	if(sp>cp){
		cout<<"profit is :"<<sp-cp<<endl;
	}
	else if(sp<cp){
		cout<<"loss is :"<<cp-sp<<endl;
	}
	else{
		cout<<"no profit no loss"<<endl;
	}
}
