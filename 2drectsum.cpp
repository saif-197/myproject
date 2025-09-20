#include<iostream>
using namespace std;
int main(){
	int arr[5][4] ={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16},{17,18,19,20}};
	int sum=0;
	for(int i=1;i<=4;i++){
		for(int j=1;j<=2;j++){
			sum+=arr[i][j];
		}
	}
	cout<<"sum"<<"="<<sum;
	cout<<endl;
}
