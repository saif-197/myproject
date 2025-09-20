#include<iostream>
using namespace std;
void sum(int a, int b){
	cout<<"sum :"<<a+b<<endl;
}
int main(){
	int x,y;
	cout<<"enter two number :";
	cin>>x>>y;
	sum(x,y);
	return 0;
}
