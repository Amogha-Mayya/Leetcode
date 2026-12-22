class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>v;
        unordered_map<string,vector<string>>m;
        for(auto i:strs){
            string str = i;
            sort(str.begin(),str.end());
            m[str].push_back(i);
        }
        for(auto i:m){
            vector<string>temp;
            for(auto j:i.second){
                temp.push_back(j);
            }
            v.push_back(temp);
        }
        return v;
    }
};