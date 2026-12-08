class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int minavg = INT_MAX ; 
        long long suml = 0 ;
        long long sumr = 0 ;  
        int n = nums.size() ; 
        int result = 0  ; 
        for(int i = 0 ; i < nums.size() ; i++){
            sumr += nums[i] ;
        }
        int avgl = 0  ; int avgr  = 0; int i = 0 ; 
        for(i = 0 ; i < nums.size() - 1 ; i++){
            suml += nums[i] ; 
            sumr -= nums[i] ; 
            avgl =  suml / (i+1) ; 
            avgr =  sumr /( n - i - 1) ;
            if(minavg > abs(avgr-avgl)){
                result = i ; 
                minavg = abs(avgr-avgl); 
            }
        }
        if (i == nums.size() - 1){
            suml += nums[i] ; 
            avgl = suml/n ; 
            if(minavg > abs(avgl)){
                result = i ; 
                minavg = abs(avgr-avgl); 
            }
        } 
        return result ; 
    }
};