class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int first = nums[0] ; 
        long long second = LLONG_MIN ; 
        long long third = LLONG_MIN ; 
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
        if (third == LLONG_MIN ){
            return first ; 
        }
        return third ; 
    }
};