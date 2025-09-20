#include<iostream>
//#include<climits>
using namespace std;
int main(){
	int arr[3][2] = {{12,17},{15,67},{68,54}};
	int mn = arr[0][0];
	for(int i=0;i<3;i++){
		for(int j=0;j<2;j++){
			if(arr[i][j]<mn) 
			mn = arr[i][j];
		}
	}
	cout<<"minimum"<<"= " <<mn;
	cout<<endl;
}
