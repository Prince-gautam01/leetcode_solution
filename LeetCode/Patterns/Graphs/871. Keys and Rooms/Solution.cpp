class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {

        int n=rooms.size();

        queue<int> q;
        vector<int> visited(n,false);

        int src=0;
        q.push(src);
        visited[0]=true;

        while(!q.empty()){


            int f=q.front();
            q.pop();
            for(int i=0;i<rooms[f].size();i++){
                int x=rooms[f][i];
                if(!visited[x]){
                    visited[x]=true;

                    q.push(x);
                }
            }
        }

            for(int i=0;i<visited.size();i++){
                if(visited[i]==false){
                    return false;
                }
            }

        return true;
        
        
    }
};