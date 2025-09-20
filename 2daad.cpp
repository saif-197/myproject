#include<iostream>
using namespace std;
int main(){
	int c[3][3];
	cout<<"####ARRAY1###"<<endl;
	int arr1[][3] = {{1,2,3},{4,5,6},{7,8,9}};
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			cout<<arr1[i][j]<< " ";
		}
		cout<<endl;
	}
	cout<<endl;
	cout<<"****ARRAY****"<<endl;
	int arr2[][3] = {{1,2,3},{4,5,6},{7,8,9}};
	 for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			 cout<<arr1[i][j]<<" ";
		 }
		cout<<endl;
	}
	cout<<endl;
	cout<<"+++SUM+++"<<endl;
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			c[i][j] = (arr1[i][j])+(arr2[i][j]);
		}
	}
	for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
			cout<<c[i][j]<<" ";
		}
		cout<<endl;
	}
}
