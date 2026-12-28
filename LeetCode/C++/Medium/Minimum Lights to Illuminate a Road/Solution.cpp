class Solution {
public:
    int minLights(vector<int>& lights) {

        int n=lights.size();
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
             if(lights[i]>0){
                int a=min(n-1,i+lights[i]);
                int b=max(0,i-lights[i]);
            diff[b]++;
            diff[a+1]--;
         }

        }
        vector<int>visible(n,0);
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=diff[i];
            if(sum>0){
                 visible[i]=1;
            }                       
        }

    int cnt=0;
        for(int i=0;i<n;i++){
            if( visible[i]==0){
                cnt++;
                int pos=min(n-1,i+1);
                int a=min(n-1,pos+1);
                int b=max(0,i-1);

                for(int j=b;j<=a;j++){
                    visible[j]=1;
                }
            }
        }
        return cnt;
    }
};