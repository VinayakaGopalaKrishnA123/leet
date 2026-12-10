class Solution {
public:
    bool f(vector<int>& frq, vector<int>& fr2) {
        for(int i = 0; i < 26; i++) {
            if(fr2[i] > frq[i]) return true;
        }
        return false;
    }
    vector<int> findAnagrams(string s, string p) {
        vector<int> frq(26,0),fr2(26,0),ans;
        for(auto i:p){
            frq[i-'a']++;
        }
        int l=0;
        for(int r=0;r<s.size();r++){
            fr2[s[r]-'a']++;
            while(f(frq,fr2)){
                fr2[s[l]-'a']--;
                l++;
            }
            if(r-l+1==p.size()) {
                ans.push_back(l);
                fr2[s[l]-'a']--;
                l++;
            }
        }
        return ans;
    }
};