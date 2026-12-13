using ll = int ;
class Solution {
public:
    string replaceDigits(string s) {
        ll n = s.length();

        for(ll i = 0; i < n-1; i+=2) {
            ll steps = s[i+1] - '0';
            s[i+1] = (char)(s[i] + steps);
        }

        return s;

    }
};