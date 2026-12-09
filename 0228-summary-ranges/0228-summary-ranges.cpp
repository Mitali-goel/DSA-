class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> result ;
        if (nums.empty()) return result;
        int start = nums[0] ; 
        int end = nums[0] ;
        for(int i = 1 ; i <= nums.size() ; i++){
            if (i != nums.size() && nums[i] == nums[i-1] + 1 ){
                end = nums[i] ;
            }else{
                if (start == end){
                    result.push_back(to_string(start));
                }else{
                    string s = to_string(start) ; 
                    string e = to_string(end) ; 
                    result.push_back(s+"->"+e) ; 
                }
                if (i != nums.size()){
                    start = nums[i] ; 
                    end = nums[i] ;
                } 
            }
        }
        return result ; 
    }
};