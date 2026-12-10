//Valid Drone Path
//T.C-->O(n) && S.C-->O(1)
#include<bits/stdc++.h>
using namespace std;

bool isDirection(char ch){
    return ch == 'N' || ch == 'S' || ch == 'E' || ch == 'W';
}

bool isReturnToBase(string log){
    int left = 0;
    int right = log.length() - 1;

    while(left < right){
        while(left < right && !isDirection(log[left])){
            left++;
        }

        while(left < right && !isDirection(log[right])){
            right--;
        }

        if(log[left] != log[right]){
            return false;
        }

        left++;
        right--;
    }

    return true;
}

int main(){
    string log1 = "N- E.. . E, -N";
    cout<<isReturnToBase(log1)<<endl;

    string log2 = "S - W - N";
    cout<<isReturnToBase(log2)<<endl;

    string log3 = "W";
    cout<<isReturnToBase(log3)<<endl;

    string log4 = "--- . , ";
    cout<<isReturnToBase(log4)<<endl;

    string log5 = "N.S-E,S-N";
    cout<<isReturnToBase(log5)<<endl;
}