#include <bits/stdc++.h>
using namespace std;

void printAllDiv(int n){
    for(int i=1;i<=n;i++){
        if(n%i==0){
            cout<<i<<" ";
        }
    }
}

int main(){
    int n;
    cin >> n;
    printAllDiv(n);
    return 0;
}


/*
int* printDivisors(int n, int &size) {
    vector<int> ls;

    // O(sqrt(n))
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            ls.push_back(i);
            if (i != n / i) {
                ls.push_back(n / i);
            }
        }
    }

    // O(no. of factors log(no. of factors))
    sort(ls.begin(), ls.end());

    size = ls.size();
    int* arr = new int[size];

    // O(no. of factors)
    for (int i = 0; i < size; i++) {
        arr[i] = ls[i];
    }

    return arr;
}
*/