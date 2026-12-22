class Solution {
public:
    int minDeletion(string s, int k) {

      
        map<int,int>m;
        for(auto i:s){
            m[i]++;
        }

        int cnt=0;

        for(auto x:m){
            if(x.second!=0){
                cnt++;
            }
        }

        vector<pair<int,int>> v(m.begin(),m.end());
        sort(v.begin(), v.end(), [](auto a, auto b) {
            return a.second < b.second;
        });

        int d=cnt-k;
        if(d<=0){
            return 0;
        }

        int ans=0;

        for(int i=0;i<d;i++){
            ans=ans+v[i].second;
        }


        
    return ans;
   
        
    }
};