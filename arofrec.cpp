#include<iostream>
using namespace std;
int main(){
	int l,b;
	cout<<"enter the length :";
	cin>>l;
	cout<<"enter the breadth :";
	cin>>b;
	int area = l*b;
	int perimeter = 2*(l+b);
	if(area>perimeter){
		cout<<" area is greater than rectangle"<<endl;
	}
	else if(area<perimeter){
		cout<<"perimeter is greater than rectangle " <<endl;
	}else{
		cout<<"area and perimeter is equal"<<endl;
	}
}
