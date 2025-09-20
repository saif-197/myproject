#include<iostream>
using namespace std;
int main(){
	int arr[] = {1,2,13,14,17,4,30,12,-6};
	int mn = arr[0];
	int n = sizeof(arr)/4;
	for(int i=1;i<n;i++){
		if(arr[i]<mn);
		mn=arr[i];
	}
	cout<<mn<<endl;
}
