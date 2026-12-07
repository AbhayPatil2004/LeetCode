class Solution {
public:
    int minimumBuckets(string hamsters) {

        int ans = 0 ;

        for( int i = 0 ; i < hamsters.size() ; i++ ){

            if( hamsters[i] == 'H' ){

                if( i > 0 && i < hamsters.size() - 1 && hamsters[i-1] == 'H' && hamsters[i+1] == 'H') return -1 ;
                if( i > 0 && hamsters[i-1] == 'B' ){
                    continue ;
                }
                else if( i < hamsters.size() - 1 && hamsters[i+1] == '.' ){
                    hamsters[i+1] = 'B' ;
                    ans ++ ;
                }
                else if( i > 0 &&  hamsters[i-1] == '.' ){
                    hamsters[i-1] = 'B' ;
                    ans ++ ;
                }
                else{
                    return -1 ;
                }

            }
        }

        return ans ;
    }
};