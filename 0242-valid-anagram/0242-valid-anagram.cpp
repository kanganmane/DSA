class Solution {
public:
    bool isAnagram(string s, string t) {
        // sort(s.begin(), s.end());
        // sort(t.begin(), t.end());
        // if(s.size()== t.size()){
        //     if(s == t){
        //         return true;
        //     }
        // }
        // return false;
        if(s.size()!= t.size()) return false;
        int count[26] = {0};
        for(int i=0; i<s.size();i++){
            count[s[i]-'a']++;
            count[t[i]- 'a']--;
        }
        for(int c: count){
            if(c!=0) return false;
        }
        return true;
    }
};