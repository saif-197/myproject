#include<iostream>
using namespace std;
void saif(){
	cout<<"saif is a good boy"<<endl;
}
void asma(){
	cout<<"asma is good girl"<<endl;
	
}
void saif2(){
	cout<<"saif is great"<<endl;
	asma();
}
int main(){
	saif();
	saif2();
	
	return 0;
}

