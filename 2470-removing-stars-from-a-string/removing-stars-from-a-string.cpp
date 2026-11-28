class Solution {
public:
    string removeStars(string s) {
        string res ="";
        int count=0;
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]=='*')count++;
            else if(count !=0)count--;
            else res+=s[i];
        }
        reverse(res.begin(), res.end());
        return res;
    }
};