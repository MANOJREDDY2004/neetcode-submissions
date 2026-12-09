class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        
        int freq[26] = {0};

        for( char c : magazine){
            freq[c - 'a']++;
        }
        
        for( char c : ransomNote){
            freq[c - 'a']--;
        }

        for( int c : freq){
              
        if(c < 0){
            return false;
        }
        }
        
        return true;
    }
};