//  Subarrays with Exactly K Anomalies (At-Most-K Transformation) 
//T.C-->O(n) && S.C-->O(1)
#include<bits/stdc++.h>
using namespace std;

int atMost(vector<int>& readings,int k){
    int n = readings.size();

    if(k < 0) return 0;

    int oddCnt = 0;
    int left = 0;
    int totalCnt = 0;

    for(int right = 0 ; right < n ; right++){
        if(readings[right] % 2 != 0){
            oddCnt++;
        }

        while(oddCnt > k){
            if(readings[left] % 2 != 0){
                oddCnt--;
            }
            left++;
        }

        totalCnt += (right - left + 1);
    }
    return totalCnt;
}

int  subarrayWithKAnomalies(vector<int> readings ,int k){
    return (atMost(readings,k) - atMost(readings,k-1));
}
int main(){
    vector<int> readings1 = {1,1,2,1,1};
    int k1 = 3;
    cout<<subarrayWithKAnomalies(readings1,k1)<<endl;

    vector<int> readings2 = {2,4,6};
    int k2 = 1;
    cout<<subarrayWithKAnomalies(readings2,k2)<<endl;

    vector<int> readings3 = {2,2,2,1,2,2,1,2,2,2};
    int k3 = 2;
    cout<<subarrayWithKAnomalies(readings3,k3)<<endl;

    vector<int> readings4 = {2,4,1,6};
    int k4 = 0;
    cout<<subarrayWithKAnomalies(readings4,k4)<<endl;

    vector<int> readings5 = {1,3,5};
    int k5 = 1;
    cout<<subarrayWithKAnomalies(readings5,k5)<<endl;
}