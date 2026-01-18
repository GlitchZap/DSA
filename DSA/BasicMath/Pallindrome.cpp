// class Solution {
// public:
//     bool isPalindrome(int x) {
//         if (x < 0) return false;

//         string s = to_string(x);
//         int i = 0, j = s.size() - 1;
//         while(i<j) {
//             if (s[i]!=s[j]) {
//                 return false;
//             }
//             i++;
//             j--;
//         }
//         return true;
//     }
// };


#include <iostream>
using namespace std;

int main() {
    long long num;
    cin >> num;

    // Negative numbers are not palindromes
    if (num < 0) {
        cout << "false" << endl;
        return 0;
    }

    string s = to_string(num);
    int i = 0;
    int j = s.size() - 1;

    while (i < j) {
        if (s[i] != s[j]) {
            cout << "false" << endl;
            return 0;
        }
        i++;
        j--;
    }

    cout << "true" << endl;
    return 0;
}




/*
class Solution:
    def isPalindrome(self, x: int) -> bool:
        if x<0:return False
        n=str(x)
        i=0
        j=len(n)-1
        while i<=j:
            if n[i]!=n[j]:return False
            i=i+1
            j=j-1
        return True



class Solution:
    def isPalindrome(self, x: int):
        revNum = 0
        dup = x
        while x>0:
            lastdigit = x%10
            revNum = (revNum*10)+lastdigit
            x=x//10
        if dup==revNum: return True
        else: return False
        
        

*/