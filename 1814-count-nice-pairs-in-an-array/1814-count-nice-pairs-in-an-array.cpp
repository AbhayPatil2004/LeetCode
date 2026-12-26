class Solution {
public:
    int countNicePairs(vector<int>& nums) {
        
        const int MOD = 1e9 + 7;
        unordered_map<int,int> MAP ;

        for( int i = 0 ; i < nums.size() ; i++ ){

            int rev = 0 ;

            int temp = nums[i] ;

            while( temp != 0 ){

                rev = ( rev * 10 ) + ( temp % 10 ) ;
                temp /= 10 ;
            }

            MAP[ nums[i] - rev ] ++ ;
        }

        long long int result = 0 ;

        for( auto i : MAP ){
            long long n = i.second;

            result = (result + (n * (n - 1)) / 2) % MOD;
        }

        return result ;
    }
};