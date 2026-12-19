using ll = long long ;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        ll n = words.size() ;

        string temp = "" ;

        for(ll i = 0 ; i < n ; i++){
            temp += words[i] ;

            if(temp == s){
                return true ;
            }
        }

        return false ;
        
    }
};