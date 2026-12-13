class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
       for (int i=0; i<n-1; i++){
          if(i%2==0){
            s[i+1]=s[i]+(s[i+1]-'0');
          }
          
       } 
       return s;
    }
};