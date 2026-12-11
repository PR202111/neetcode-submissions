class Solution {
public:
    bool isPossible(vector<int>& piles,int k,int h){
        int cnt = 0;
        for(int i=0;i<piles.size();i++){
            if(piles[i] < k){
                cnt++;
            }
            else{
                cnt += (piles[i]+k-1)/k;
            }

            if(cnt > h){
                return false;
            }
        }
        return true;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = INT_MIN;
        priority_queue<int> pq;
        for(int p:piles){
            r = max(p,r);
            pq.push(p);
        }
        int ans = -1;
        while(r >= l){
            int mid = l + (r-l)/2;
            if(isPossible(piles,mid,h)){
                ans = mid;
                r = mid - 1;
            }
            else l = mid + 1;
        }
        
        return ans;
    }
};
