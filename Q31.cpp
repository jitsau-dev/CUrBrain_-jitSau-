//Rolling Server Load (Fixed-Size Window)
//T.C-->O(n) && S.C-->O(1)
#include<bits/stdc++.h>
using namespace std;
float rollingServerLoad(vector<int>& loads,int k){
    int n = loads.size();
    int sum = 0;
    for(int i = 0 ; i < k ; i++){
        sum += loads[i];
    }
    int maxSum = sum;
    for(int i = k ; i < n ; i++){
        sum += loads[i] - loads[i-k];
        maxSum = max(sum,maxSum);
    }
    return (float)maxSum/k;
}

int main(){
    vector<int> loads1 = {1,12,-5,-6,50,3};
    int k1 = 4;
    cout<<rollingServerLoad(loads1,k1)<<endl;

    vector<int> loads2 = {5,5};
    int k2 = 1;
    cout<<rollingServerLoad(loads2,k2)<<endl;

    vector<int> loads3 = {-4,-2,-8,-1};
    int k3 = 2;
    cout<<rollingServerLoad(loads3,k3)<<endl;

    vector<int> loads4 = {10,20,30};
    int k4 = 3;
    cout<<rollingServerLoad(loads4,k4)<<endl;

    vector<int> loads5 = {3,1,4,1,5,9,2};
    int k5 = 2;
    cout<<rollingServerLoad(loads5,k5)<<endl;
}