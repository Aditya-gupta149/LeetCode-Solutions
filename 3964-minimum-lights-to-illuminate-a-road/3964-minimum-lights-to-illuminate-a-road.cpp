class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            int v=lights[i];
            if(v>0){
                int l=max(0,i-v);
                int r=min(n-1,i+v);
                diff[l]++;
                if(r+1<n) diff[r+1]--;
            }
        }
        int ans=0,cover=0,len=0;
        for(int i=0;i<n;i++){
            cover +=diff[i];
            if(cover==0) len++;
            else {
                ans +=(len +2)/3 ;
                len=0;
            }
        }
        ans += (len +2)/3;
        return ans;
    }
};