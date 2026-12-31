class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        unordered_map<int,int> MAP ;

        for( int i = 0 ; i < edges.size() ; i++ ){
            MAP[edges[i][0]] ++;
            MAP[edges[i][1]] ++;
        }

        for( auto i : MAP ){

            if( i.second == edges.size() ) return i.first ;
        }

        return -1 ;
    }
};