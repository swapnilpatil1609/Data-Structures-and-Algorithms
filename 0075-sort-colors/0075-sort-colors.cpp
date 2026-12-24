class Solution {
public:
    void sortColors(vector<int>& nums) {
        // int n = nums.size();
        // int z=0,o=0,t=0;
        // for(int i=0;i<n;i++){
        //     if(nums[i]==0) z++;
        //     else if(nums[i]==1) o++;
        //     else t++;
        // }
        // int i =0;
        // while(z>0){
        //     nums[i]=0;
        //     z--;
        //     i++;
        // }
        // while(o>0){
        //     nums[i]=1;
        //     o--;
        //     i++;
        // }
        // while(t>0){
        //     nums[i]=2;
        //     t--;
        //     i++;
        // }


        int n = nums.size();
        int i = 0;
        int j = 0;
        int k = n-1;
        while(j<=k){
            if(nums[j]==1){
                j++;
            }
            else if(nums[j]==0){
                swap(nums[j],nums[i]);
                i++;
                j++;
            }
            else{
                swap(nums[j],nums[k]);
                k--;
            }
        }
    }
};