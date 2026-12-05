class Solution {
public:
    void dfs(unordered_map<char,vector<char>> &mpp,vector<int>&visited, char &ch,char &mini){
        if(visited[ch-'a']) return;
        visited[ch-'a']=1;
        for(auto it : mpp[ch]){
            if(!visited[it-'a']){
                mini = min(mini,it);
                dfs(mpp,visited,it,mini);
            }
        }
        return;


    }
    string smallestEquivalentString(string s1, string s2, string baseStr) {
        unordered_map<char,vector<char>>mpp;
        for(int i=0;i<s1.size();i++){
            char ch1 = s1[i];
            char ch2 = s2[i];
            mpp[ch1].push_back(ch2);
            mpp[ch2].push_back(ch1);
        }
        string ans="";

        for(int i=0;i<baseStr.size();i++){
            char ch = baseStr[i];
            if(mpp.find(ch)!=mpp.end()){
                vector<int>visited(26,0);
                char mini = ch;
                dfs(mpp,visited,ch,mini);
                ans+=mini;

            }
            else{
                ans+=ch;

            }
        }
        return ans;

        
    }
};