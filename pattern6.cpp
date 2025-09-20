#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;

//    int mid = n/2 + 1;  // middle row/column

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            if(j == i || j == n-i+1)
                cout<<"* ";
            else
                cout<<" ";
        }
        cout<<endl;
    }
}
