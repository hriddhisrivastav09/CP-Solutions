using ll = long long ;
class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        ll n = nums.size() ;
        ll a = 0 ;
        ll b = 0 ;

        for(ll i = 0 ; i < n ; i++){
            if(llabs(nums[i]) > llabs(a)){
                b = a ;
                a = nums[i] ;
            }
            else if(llabs(nums[i]) > llabs(b)){
                b = nums[i] ;
            }
        }

        return max((-1e5) * a * b , 1e5 * a * b ) ;


    }
};