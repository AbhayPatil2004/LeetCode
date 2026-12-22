class Solution {
public:
    bool isCycle(int src, vector<bool>& visited,
                 vector<bool>& recPath, vector<vector<int>>& g) {

        visited[src] = true;
        recPath[src] = true;

        for (int u : g[src]) {

            if (!visited[u]) {

                if (isCycle(u, visited, recPath, g)) {
                    return true;
                }
            }
            else if (recPath[u]) {
                return true;
            }
        }

        recPath[src] = false;
        return false;
    }

    void order( int src , vector<vector<int>> &g , vector<bool> &vis , vector<int> &result ){

        vis[src] = true ;

        for( int u : g[src] ){

            if( !vis[u] ){
                order( u , g , vis , result );
            }
        }

        result.push_back(src) ;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        

        vector<vector<int>> g( numCourses ) ;

        for (int i = 0; i < prerequisites.size(); i++) {
            g[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }

        vector<bool> visited(numCourses, false);
        vector<bool> recPath(numCourses, false);

        

        for (int i = 0; i < numCourses; i++) {

            if (!visited[i]) {
                if (isCycle(i, visited, recPath, g)) {
                    return {} ;
                }
            }
        }

        vector<int> result ;
        vector<bool> vis( numCourses , false ) ;

        for (int i = 0; i < numCourses; i++) {

            if (!vis[i]) {
                order(i, g, vis, result);
            }
        }

        reverse( result.begin() , result.end() );

        return result ;
    }
};