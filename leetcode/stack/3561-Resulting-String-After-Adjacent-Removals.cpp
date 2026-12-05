class Solution {
public:
    string resultingString(string s) {

        int n = s.length() ;
        stack <char> st ;

        for(int i = 0 ; i < n ; i++){
            st.push(s[i]);

            while(!st.empty()){
                char a = st.top();
                st.pop();
                char b = a ;

                if(!st.empty()){
                    b = st.top() ;
                }
                
                if((abs(a-b) == 1 || abs(a-b) == 25)){
                    st.pop();
                }
                else{
                    st.push(a);
                    break;
                }
            }
        }

        string ans = "" ;

        while(!st.empty()){
            ans += st.top() ;
            st.pop();
        }

        reverse(ans.begin(),ans.end());

        return ans ;
        
    }
};