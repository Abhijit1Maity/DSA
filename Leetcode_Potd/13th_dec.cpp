class Solution {
public:
    string replaceDigits(string s) {
       int n=s.size();
       for(int i=1;i<n;i+=2)
       {
        s[i]=s[i-1]+(s[i]-'0');
       } 
       return s;
    }
};
/*
int x = ch - '0';       // char digit -> int
char c = x + '0';       // int -> char digit
int x = stoi(s);        // string -> int
string s = to_string(x); // int -> string
*/