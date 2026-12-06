class Solution {
public:
    int reverse(int x){
        int rev=0;
        while(x!=0){
            rev=rev*10 + x%10;
            x=x/10;
        }
        return rev;
    }
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            int rev=reverse(nums[i]);
            bool found=false;
            for(int j=0;j<n;j++){
                if(nums[j]==rev){
                    found=true;
                    break;
                }
            }
            if(!found){
                return nums[i];
            }
        } 
        return -1;  
    }
};