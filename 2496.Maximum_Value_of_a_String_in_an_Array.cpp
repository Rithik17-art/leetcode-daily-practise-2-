class Solution {
public:
    int maximumValue(vector<string>& strs) {
        int mx=INT_MIN;
        for(int i=0;i<strs.size();i++){
            int x= strs[i].length();
            for(int j=0;j<strs[i].length();j++){
                if(strs[i][j]>'9') {
                    if(x>mx){
                        mx=x;
                    }
                    break;
                }
                if(j==strs[i].length()-1){
                    int e=stoi(strs[i]);
                    if(e>mx){
                        mx=e;
                    }
                }
            }
        }
        return mx;
    }
};