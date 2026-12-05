class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n= temperatures.size();
        vector<int> result(n,0);
        stack<pair<int,int>> st;

        for(int i=0; i<n;i++){
            int temperatura=temperatures[i];

            while(!st.empty() && temperatura>st.top().first){
                int indexRanijeg=st.top().second;
                result[indexRanijeg]=i-indexRanijeg;
                st.pop();
            }
            st.push({temperatura,i});
        }
        return result;
    }
};
