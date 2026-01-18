#include<bits/stdc++.h>
using namespace std;

void ArrSwap(int i, int arr[], int n){
    if(i>=n/2) return;
    swap(arr[i],arr[n-i-1]);
    ArrSwap(i+1,arr,n);
}

int main(){
    int n;
    cout <<  "Input the Size of Array: ";
    cin >> n;
    int arr[n];
    cout <<  "Input the Array: ";
    for(int i=0; i<n; i++) cin >> arr[i];
    ArrSwap(0,arr,n);
    for(int i=0; i<n; i++) cout << arr[i] << " ";
    return 0;
}



/*

******************** USING VECTOR **********************


#include <bits/stdc++.h>
using namespace std;

void reverseArray(int i, vector<int>& arr) {
    int n = arr.size();
    if (i >= n / 2) return;
    swap(arr[i], arr[n - i - 1]);
    reverseArray(i + 1, arr);
}

int main() {
    vector<int> arr;
    int x;

    while (cin >> x) {   // keeps reading until input ends
        arr.push_back(x);
    }

    reverseArray(0, arr);

    for (int v : arr) cout << v << " ";
}


*/