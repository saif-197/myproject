#include<iostream>
//#include<climits>
using namespace std;
int main(){
	int arr[3][2] = {{12,17},{15,67},{68,54}};
	int sum =0;
	for(int i=0;i<3;i++){
		for(int j=0;j<2;j++){
			sum+=arr[i][j];
		}
	}
	cout<<"sum of array"<<"= " <<sum;
	cout<<endl;
}
