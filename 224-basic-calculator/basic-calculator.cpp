class Solution {
public:
    int i=0;
    string s;
    int f(){
        long long sum=0,res=0,sign=1;
        while(i<s.size()){
            if(s[i]==' ') i++;
            else if(s[i]>='0' && s[i]<='9'){
                res=res*10+(s[i]-'0');
                i++;
            }
            else if(s[i]=='+'){
                sum+=(res*sign);
                res=0;
                sign=1;
                i++;
            }
            else if(s[i]=='-'){
                sum+=(res*sign);
                sign=-1;
                res=0;
                i++;
            }
            else if(s[i]=='('){
                i++;
                res=f();
            }
            else if(s[i]==')'){
                i++;
                return sum+(sign*res);
            }
        }
        return sum+(res*sign);
    }
    int calculate(string ss) {
        s=ss;
        return f();
    }
};