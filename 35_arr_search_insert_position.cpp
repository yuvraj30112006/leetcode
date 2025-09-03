#include<iostream>
#include<vector>
using namespace std;

int searchInsert(vector<int>& nums, int target) {
      int start =0;
      int n = nums.size();
      int end = nums.size()-1;
       
        while(start <= end ){
            int mid = (start+end)/2;
            if(target == nums[mid]){
                return mid;
            }
            else if(target>nums[mid]){
                start = mid+1;
                
                if((target<nums[mid+1] && (mid+1)<n ) || (mid+1 == n)){
                    return mid+1;
                }
            }
            else{
                end = mid-1;
                if(target >nums[mid-1] && mid-1>-1){
                    return mid;
                }else if(mid-1 == -1){
                    return mid;
                }
            }
        }

    return 0;
    }

int main(){
vector <int> num ={1,3,5,6};
 cout<<searchInsert( num, 7);
    return 0;
}