class Solution {
public:
    int minDeletion(string s, int k) {
        
        if( k == 0 ) return s.size() ;

        vector<int> freq( 26 , 0 );

        for( char ch : s ){

            freq[ ch - 'a' ]++ ;
        }

        sort( freq.begin() , freq.end() );

        int result = 0 ;

        int i = 0 ;
        while( i < 26 && 26 - i != k ){

            if( freq[i] == 0 ) continue ;
            result += freq[i] ;
            i++ ;
        }

        return result ;
    }
};