#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
  vector<int>nums = {2,0,2,1,1,0,1,2,0,0};
  int n=nums.size();

  //BruteForce Approach   O(nlogn)

  // sort(nums.begin(),nums.end());
  // for(int i=0; i<nums.size(); i++){
  //     cout<<nums[i]<<" ";
  // }




  // Optimized Approach  O(n)
  //  int count0=0, count1=0, count2=0;
  //  for(int i=0; i<n; i++){
  //   if(nums[i]==0){
  //     count0++;
  //   }else if(nums[i]==1){
  //     count1++;
  //   }else{
  //     count2++;
  //   }
  //  }

  //  int idx=0;
  //  for(int i=0; i<count0; i++){
  //   nums[idx++]=0;
  //  }

  //  for(int i=0; i<count1; i++){
  //   nums[idx++]=1;
  //  }

  //  for(int i=0; i<count2; i++){
  //   nums[idx++]=2;
  //  }

  //  for(int i=0; i<n; i++){
  //     cout<<nums[i]<<" ";
  // }






  // Dutch National Flag algorithm - O(n) single pass, O(1) space
   int mid=0, low=0, high=n-1;

   while(mid<=high){
    if(nums[mid]==0){
      swap(nums[low],nums[mid]);
      mid++;
      low++;
    }else if(nums[mid]==1){
      mid++;
    }else{//2
      swap(nums[high],nums[mid]);
      high--;
    }
   }

   for(int i=0; i<n; i++){
      cout<<nums[i]<<" ";
  }



    return 0;
}