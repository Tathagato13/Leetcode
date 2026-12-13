class Solution {
public:

string sstring(string str){
    sort(str.begin(), str.end());
    return str;
}
    bool checkInclusion(string s1, string s2) {

        s1 = sstring(s1);

        if(s1.length() > s2.length()){
            return false;
        }

        for(int idx = 0; idx <= s2.length() - s1.length(); idx++){
            string substr = s2.substr(idx, s1.length());

            if(s1 == sstring(substr)){
                return true;
            }
        }
        return false;
        
    }
};