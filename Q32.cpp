// Maximum Vowels in a Window (Fixed-Size Window) 
//T.C-->O(n) && S.C-->O(1)
#include<bits/stdc++.h>
using namespace std;
bool isVowel(char ch){
    if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
        return true;
    }
    return false;
}
int maxVowelsWindow(string s,int k){
    int n = s.length();
    int ans = 0;
    for(int i = 0 ; i < n-k+1 ; i ++){
        int cnt = 0;
        for(int j = i ; j < i+k ; j++){
            if(isVowel(s[j])){
                cnt += 1;
                ans = max(ans,cnt);
            }
        }

    }
    return ans;
}

int main(){
    string s1 = "abciiidef";
    int k1 = 3;
    cout<<maxVowelsWindow(s1,k1)<<endl;

    string s2 = "leetcode";
    int k2 = 3;
    cout<<maxVowelsWindow(s2,k2)<<endl;

    string s3 = "xyz";
    int k3 = 2;
    cout<<maxVowelsWindow(s3,k3)<<endl;

    string s4= "aeiou";
    int k4 = 5;
    cout<<maxVowelsWindow(s4,k4)<<endl;

    string s5 = "bcdfgaei";
    int k5 = 3;
    cout<<maxVowelsWindow(s5,k5)<<endl;
}