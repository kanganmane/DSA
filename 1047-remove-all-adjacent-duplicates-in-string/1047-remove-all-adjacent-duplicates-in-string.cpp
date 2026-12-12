#include <stack>
#include <string>
#include <algorithm>
class Solution {
public:
    string removeDuplicates(string s) {
        // using pop_back() and push_back to build a new result string and str.back() shows the last element of the string.
        string r;
        for(char c: s){
            if(!r.empty() && r.back() == c){
                r.pop_back();
            }
            else{
                r.push_back(c);
            }
        }

        return r;
    }
};