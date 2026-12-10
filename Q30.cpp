//Sorted Squares (Disguised Two-Pointer)
//T.C-->O(n) && S.C-->O(1)
#include<bits/stdc++.h>
using namespace std;

vector<int> sortedSquares(vector<int>& nums){
    int n = nums.size();

    vector<int> ans(n,0);

    int left = 0;
    int right = n-1;
    int pos = n-1;

    while(left <= right){
        int leftSquare = nums[left] * nums[left];
        int rightSuare = nums[right] * nums[right];

        if(leftSquare > rightSuare){
            ans[pos] = leftSquare;
            left += 1;
        }
        else{
            ans[pos] = rightSuare;
            right -= 1;
        }

        pos -= 1;
    }

    return ans;
}

void print(vector<int>& nums){
    int n = nums.size();
    cout<<"[";
    for(int i = 0 ; i < n ; i++){
        cout<<nums[i];
        if(i != n-1) cout<<",";
    }
    cout<<"]"<<endl;
}

int main(){
    vector<int> nums1 = {-4, -1, 0, 3, 10};
    vector<int> ans1 = sortedSquares(nums1);
    print(ans1);

    vector<int> nums2 = {-7,-3,2,3,11};
    vector<int> ans2 = sortedSquares(nums2);
    print(ans2);

    vector<int> nums3 = {-5,-3,-1};
    vector<int> ans3 = sortedSquares(nums3);
    print(ans3);

    vector<int> nums4 = {0,2,4};
    vector<int> ans4 = sortedSquares(nums4);
    print(ans4);

    vector<int> nums5 = {-5};
    vector<int> ans5 = sortedSquares(nums5);
    print(ans5);
}