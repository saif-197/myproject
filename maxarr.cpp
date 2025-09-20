#include<iostream>
using namespace std;
int main(){
	int arr[] = {1,2,13,14,17,4,30,12};
	int mx = arr[0];
	int n = sizeof(arr)/4;
	for(int i=1;i<n;i++){
		mx= max(mx,arr[i]);
	}
	cout<<mx<<endl;
}
