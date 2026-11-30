class Solution {
public:
    string sortSentence(string s){
        vector<string> words(10);
        int i=0,n=s.size();
        while (i<n){
            int start=i;
            while (i<n&&!isdigit(s[i])){
                ++i;
            }
            string word=s.substr(start,i-start);
            int pos=s[i]-'0';
            words[pos-1]=word;
            i+=2;
        }
        string ans;
        for (int j=0;j<10;++j){
            if (!words[j].empty()){
                if (!ans.empty()){
                    ans+=' ';
                }
                ans+=words[j];
            }
        }
        return ans;
    }
};