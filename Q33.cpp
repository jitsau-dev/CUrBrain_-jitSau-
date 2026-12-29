// Longest Reliable Log Streak (Variable-Size Window) 
//T.C-->O(n) && S.C-->O(1)
#include<bits/stdc++.h>
using namespace std;
int longestReliableLongStreak(string logs,int maxErrors){
    int n = logs.size();
    int bestLen = 0;
    int windowLen = 0;
    int left = 0;
    int errorCnt = 0;

    if(maxErrors > n){
        return n;
    }

    for(int right = 0 ; right < n ; right++){
        if(logs[right] == 'E'){
            errorCnt ++;
        }

        while(errorCnt > maxErrors){
            if(logs[left] == 'E'){
                errorCnt -= 1;
            }
            left += 1;
        }

        windowLen = right - left + 1;

        bestLen = max(bestLen,windowLen);
    }
    return bestLen;
}

int main(){
    string logs1="SSESEEES";
    int maxErrors1 = 2;
    cout<<longestReliableLongStreak(logs1,maxErrors1)<<endl;

    string logs2="EESSSES";
    int maxErrors2 = 1;
    cout<<longestReliableLongStreak(logs2,maxErrors2)<<endl;

    string logs3="EEE";
    int maxErrors3 = 0;
    cout<<longestReliableLongStreak(logs3,maxErrors3)<<endl;

    string logs4="SSS";
    int maxErrors4 = 0;
    cout<<longestReliableLongStreak(logs4,maxErrors4)<<endl;

    string logs5="ESSE";
    int maxErrors5 = 5;
    cout<<longestReliableLongStreak(logs5,maxErrors5)<<endl;
}