// Segregate Evens (Same-Direction Lomuto's Partition) [IMP]
//T.C-->O(n) && S.C-->O(1)
#include<bits/stdc++.h>
using namespace std;

vector<int> segregateEvens(vector<int>& nums){
    int n = nums.size();

    int slow = 0;

    for(int i = 0 ; i < n ; i++){
        if(nums[i] % 2 == 0){//even number
            swap(nums[slow],nums[i]);
            slow += 1;
        }
    }

    return nums;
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
    vector<int> nums1 = {3,1,2,4,7,6};
    segregateEvens(nums1);
    print(nums1);

    vector<int> nums2 = {2,4,6};
    segregateEvens(nums2);
    print(nums2);

    vector<int> nums3 = {1,3,5,7};
    segregateEvens(nums3);
    print(nums3);

    vector<int> nums4 = {1,0,-3,-2};
    segregateEvens(nums4);
    print(nums4);

    vector<int> nums5 = {};
    segregateEvens(nums5);
    print(nums5);
}