class Solution {
public:
    int secondHighest(string s) {
        
        int first = -1 , second = -1 ;

        for( int i = 0 ; i < s.size() ; i++ ){

            if( s[i] >= '0' && s[i] <= '9' ){
                int n = s[i] - '0' ;


                cout << n ;
                if( n > first ){
                    second = first ;
                    first = n ;
                }
                else if( n > second && first > n ) second = n ;
                
            }
            
        }

        return second ;
    }
};