class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        map<int,int> MAP ;
        
        for( int i = 0 ; i < bulbs.size() ; i++ ){

            MAP[bulbs[i]] ++ ;
        }

        vector<int> result ;

        for( auto i : MAP ){
            if( i.second % 2 == 1 ){
                result.push_back( i.first );
            }
        }

        return result ;
    }
};