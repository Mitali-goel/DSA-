class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int first = nums[0] ; 
        long long second = -2147483649 ; 
        long long third = -2147483649 ; 
        for(int i = 1 ; i < nums.size() ; i++){
            if (nums[i] > first){
                third = second ; 
                second = first ; 
                first = nums[i] ; 
            }else if (nums[i] > second && nums[i] != first){
                third = second ; 
                second = nums[i] ; 
            }else if (nums[i] > third && nums[i] != second && nums[i] != first){
                third = nums[i] ; 
            }
        }
        if (third ==-2147483649 ){
            return first ; 
        }
        return third ; 
    }
};