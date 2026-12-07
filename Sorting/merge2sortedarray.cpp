#include<iostream> 
#include<vector> 
using namespace std;
int main(){

vector<int>nums1={1,2,3,0,0,0};
int m=3;
vector<int>nums2={2,5,6};
int n=3;

int idx=m+n-1, i=m-1, j=n-1;

while(i>=0 && j>=0){
    if(nums1[i] >= nums2[j]){
     nums1[idx--]=nums1[i--];
    }else{
        nums1[idx--]=nums2[j--];
    }
}

while(j>=0){
    nums1[idx--]=nums2[j--];
}

for (int x : nums1) {
    cout << x << " ";
}
cout << endl;



    return 0;
}