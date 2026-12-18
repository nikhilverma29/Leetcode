class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();
        int m = t.size();
        if(n!=m){
            return false;
        }
        unordered_map<char,int> stringone;
        unordered_map<char,int> stringtwo;
        for(int i=0; i<=n-1; i++){
            stringone[s[i]]++;
        }
        for(int j=0; j<=m-1; j++){
            stringtwo[t[j]]++;
        }
        return stringone == stringtwo;
    }
};