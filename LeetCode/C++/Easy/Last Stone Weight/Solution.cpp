class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        sort(stones.begin(),stones.end());
        while(stones.size()<=0){
        for(int i=stones.size()-1;i>0;i--){
            sort(stones.begin(),stones.end());
            int y=stones[i];
            int x=stones[i-1];
            if(y==x){
                stones.pop_back();
                stones.pop_back();
            }
            if(y>x){
                stones.erase(stones.end()-2);
               
            stones[i]=y-x;
            }

        }

        }

        return stones[0];
        
    }
};