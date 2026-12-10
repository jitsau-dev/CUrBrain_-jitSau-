//Validate Clickstream
//T.C-->O(n) && S.C-->O(1)
#include<bits/stdc++.h>
using namespace std;

bool vaildClickStream(string target, string stream){
    int n = target.length();
    int m = stream.size();

    int i = 0;
    int j = 0;

    while(i < n && j < m){
        if(target[i] == stream[j]){
            i++;
        }
        j += 1;
    }

    return i == n;
}

int main(){
    string target1 = "abc";
    string stream1 = "ahbgdc";
    cout<<vaildClickStream(target1,stream1)<<endl;

    string target2 = "axc";
    string stream2 = "ahbgdc";
    cout<<vaildClickStream(target2,stream2)<<endl;

    string target3 = "acb";
    string stream3 = "ahbgdc";
    cout<<vaildClickStream(target3,stream3)<<endl;

    string target4 = "";
    string stream4 = "ahbgdc";
    cout<<vaildClickStream(target4,stream4)<<endl;

    string target5 = "abc";
    string stream5 = "ab";
    cout<<vaildClickStream(target5,stream5)<<endl;
}