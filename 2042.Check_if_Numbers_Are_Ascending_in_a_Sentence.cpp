class Solution {
public:
    bool areNumbersAscending(string s) {
        bool ascending=true;
        int number=INT_MIN;
        string num;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                num+=s[i];
                if(isdigit(s[i+1])){
                    num+=s[i+1];
                    i++;
                }
                int temp=stoi(num);
                if(temp<=number){
                    ascending=false;
                    break;
                }
                else{
                    number=temp;
                    num.clear();
                }
            }
        }
        return ascending;
    }
};