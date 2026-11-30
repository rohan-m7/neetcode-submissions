class Solution {
public:
    void sortColors(vector<int>& nums) {
        vector<int>bucket(3);
        for(auto n :nums){
            bucket[n]++;
        }
        int j = 0;
        for(int i = 0;i< 3;i++){
            for(int k = 0;k<bucket[i];k++){
                nums[j] = i;
                j++;
            }
        }
        
    }
};