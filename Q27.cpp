//Book Budget (Two Sum on Sorted Array)
//T.C-->O(n) && S.C-->O(1)
#include<bits/stdc++.h>
using namespace std;

bool bookBuget(vector<int>& prices , int buget){
    int n = prices.size();

    if(n < 2){//minimum to book require
        return false;
    }

    for(int i = 1 ; i < n ; i++){
        if(prices[i-1] + prices[i] == buget){
            return true;
        }
    }

    return false;
}


int main(){
    vector<int> prices1 = {5, 10, 15, 20, 25};
    int buget1 = 35;
    cout<<bookBuget(prices1,buget1)<<endl;

    vector<int> prices2 = {5,10,15};
    int buget2 = 30;
    cout<<bookBuget(prices2,buget2)<<endl;

    vector<int> prices3 = {10,15,15,20};
    int buget3 = 30;
    cout<<bookBuget(prices3,buget3)<<endl;

    vector<int> prices4 = {5, 10, 20};
    int buget4 = 10;
    cout<<bookBuget(prices4,buget4)<<endl;

    vector<int> prices5 = {20};
    int buget5 = 20;
    cout<<bookBuget(prices5,buget5)<<endl;

}