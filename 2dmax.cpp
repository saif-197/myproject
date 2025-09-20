#include<iostream>
#include<climits>
using namespace std;
int main(){
	int arr[3][2] = {{12,17},{15,67},{68,54}};
	int mx = INT_MIN;
	for(int i=0;i<3;i++){
		for(int j=0;j<2;j++){
			mx = max(mx,arr[i][j]);
		}
	}
	cout<<"maximum"<<" " <<mx;
	cout<<endl;
}
