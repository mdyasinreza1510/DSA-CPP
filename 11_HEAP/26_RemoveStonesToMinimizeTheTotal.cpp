//1962
/*
Logic
- Hume baar-baar largest pile chahiye, isliye Max Heap use karenge.
- Sabhi piles ko Max Heap me daal do.
- k times:
  - Top (largest pile) nikalo.
  - New value = pile - pile/2
  - Wapas heap me push kar do.
- End me heap ke saare elements ka sum nikal do.
*/
class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int>   pq;
        for(int i=0;i<piles.size();i++){
        pq.push(piles[i]);
      }
      while(k--)
      {
        int tp=pq.top();
        pq.pop();
        int newval= tp-(tp/2);
        pq.push(newval);
      }
      int ans=0;
      while(!pq.empty()){
        ans=ans+pq.top();
        pq.pop();
      }
      return ans;
    }
};