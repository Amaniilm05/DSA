class Solution {
public:
    int maxProfit(vector<int>& prices){
        int n=prices.size();
        int max=0;
        int x[n];
        x[n-1]=-1;
        int top=prices[n-1];
        if(n==2 && prices[0]<prices[1]) return prices[1]-prices[0];
        for(int i=n-2;i>=0;i--){
            x[i]=top;
            if(top<prices[i]) top=prices[i];
            int t=x[i]-prices[i];
            if(t>max) max=t;
        }
        return max;
    }
};