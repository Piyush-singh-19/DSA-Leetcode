class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int first=-1;
        int second=-1;

        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                int digit=s[i]-'0';
                if(digit>first){
                    second=first;
                    first=digit;

                }
                else if(digit<first && digit>second){
                    second=digit;
                }
               
                
            }
        }
            return second;
        
        
    }
};