#include<iostream>
using namespace std;
int  main(){
	int arr[] = {12,13,13,45,76,88};
	int n = sizeof(arr)/4;
	int sum=0;
	for(int i=0;i<=5;i++){
		sum+=arr[i];
	}
	cout<<"sum"<<sum;
	cout<<endl;
}
