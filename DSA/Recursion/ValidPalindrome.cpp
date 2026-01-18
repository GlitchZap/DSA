#include<bits/stdc++.h>
using namespace std;

bool isPalindrome(int i, string &s){
    if(i>=s.size()) return true;
    if(s[i]!=s[s.size()-i-1]) return false;
    return isPalindrome(i+1,s);
}

int main(){
    string s;
    cin >> s;
    cout << (isPalindrome(0,s) ? "True" : "False");
    return 0;
}



/*



class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.size() - 1;

        while (left < right) {
            // skip non-alphanumeric characters
            while (left < right && !isalnum(s[left])) left++;
            while (left < right && !isalnum(s[right])) right--;

            // compare lowercase characters
            if (tolower(s[left]) != tolower(s[right]))
                return false;

            left++;
            right--;
        }
        return true;
    }
};



*/