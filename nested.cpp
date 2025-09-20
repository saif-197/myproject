#include<iostream>
using namespace std;
int main(){
	int ram,shyam,ajay;
	cout<<"enter age ram:";
	cin>>ram;
	cout<<"enter age syam:";
	cin>>shyam;
	cout<<"enter age ajay:";
	cin>>ajay;
	if(ram>shyam){
		if(ram>ajay){
			cout<<"ram is youngest";
		}
		else{
			cout<<"shyam is youngest";
		}
	}
	else{
		if(ajay>shyam){
			cout<<"ajay is youngest";
		}
		else{
			cout<<"shyam is youngest";
		}
	}
	cout<<endl;
}

