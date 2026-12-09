class Solution {
public:
struct stg{
    int count[2] = {0,0};
    char ct;
};
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){return false;}
        else{
            std::sort(s.begin(), s.end());
            std::sort(t.begin(), t.end());
            if(s == t){return true;}
            else{return false;}
        }
    }
};
