class Solution {
public:
    bool isAnagram(string s, string t) {
         if(s.length() != t.length()) return false;

    int shash[26] = {0};
    int thash[26] = {0};

    for(int i = 0; i < s.length(); i++){
        shash[s[i] - 'a']++;
        thash[t[i] - 'a']++;
    }

    for(int i = 0; i < 26; i++){
        if(shash[i] != thash[i]){
            return false;
        }
    }

    return true;

        
    }
};