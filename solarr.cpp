#include<iostream>
using namespace std;
int main() {
    int n;
    cin >> n;  // Number of elements

    int arr[n];
    
    // Input array elements
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Process array
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            arr[i] += 10;  // Even index → Increment by 10
        } else {
            arr[i] *= 2;   // Odd index → Multiply by 2
        }
    }

    // Print final array
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    
    cout << endl;
}
