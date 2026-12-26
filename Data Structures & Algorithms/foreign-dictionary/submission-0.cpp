class Solution {
public:
    bool checkInvalid(string& word1,string& word2){
        
        for(int i=0;i<word2.size();i++){
            if(word1[i]!=word2[i]){
                return false;
            }
        }

        return true;
    }
    string foreignDictionary(vector<string>& words) {
        unordered_map<char,vector<char>>adj;
        unordered_map<char,int>inDegrees;

        for(auto word:words){
            for(char ch:word){
                adj[ch]={};
                inDegrees[ch]=0;
            }
        }

        int totalNodes=0;
        for(auto i:adj){
            totalNodes++;
        }

        for(int i=0; i+1<words.size();i++){
            string word1=words[i];
            string word2=words[i+1];

            int minlen=min(word1.size(),word2.size());

            if(word1.size()>word2.size() && checkInvalid(word1,word2)) return "";
            bool found=false;

            for(int i=0;i<minlen;i++){
                if(word1[i]!=word2[i]){
                    adj[word1[i]].push_back(word2[i]);
                    inDegrees[word2[i]]++;
                    found=true;
                }
                if (found) break;
            }


        }

        queue<char>q;
        for(auto& [ch,count]:inDegrees){
            if(inDegrees[ch]==0) q.push(ch);
        }
        
        string result;
        while(!q.empty()){
            auto front=q.front();
            q.pop();
            result+=front;
            for(auto nbr:adj[front]){
                inDegrees[nbr]--;
                if(inDegrees[nbr]==0){
                    q.push(nbr);
                }
            }
        }

        if(result.length()!=totalNodes){
            return "";
        }
        else return result;
    }
};
