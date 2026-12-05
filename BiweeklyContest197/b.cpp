class Solution {
public:
    string decryptMessage(string s) {
        
        int len=0;
        int ac=0;
        for(auto i : s){
            if(i>='0' && i<='9') continue;
            if(i=='#') continue;
            ac++;
        }
        
        string res(ac,'0');
        // cout << ac << endl;
        int bk=res.size()-1;
        int wh=0;
        int flag=0;
        int lt=-1;
        int ft=-1;
        int num=0;
        vector<char> ch;
        ch.push_back('a');
        for(int i=0;i<25;i++) ch.push_back('z'-i);
        // for(auto i : ch) cout << i << " ";
        // cout << endl;
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]=='#'){
                // number got 
                // cout << ft <<  " " << lt << endl;
                num=0;
                for(int j=ft;j<=lt;j++){
                    num=num*10+(s[j]-'0');
                }
                num%=26;
                // cout << num << endl;
                ft=-1;
                lt=-1;
                
            }
            else if(s[i]>='a' && s[i]<='z'){
                // cout << "for " << s[i] << endl;
                char cha=s[i];
                // bk postion target
                int mi=cha-'a';
                int cp =num;
                // cout << mi << endl;
                if(num==0){
                    res[bk]=s[i];
                    bk--;
                }
                else if(num>mi){
                    cp-=mi;
                    char pr = ch[cp];
                    res[bk]=pr;
                    bk--;
                }
                else{
                    char pr=s[i]-num;
                    // cout << num << endl;
                    // cout << s[i] << " " << pr << endl;
                    res[bk]=pr;
                    bk--;
                }
            }
            else if(s[i]>='0' && s[i]<='9'){
                if(lt==-1){
                    lt=i;
                    ft=i;
                }
                else{
                    ft=i;
                }
            }
            else{
                res[bk]=' ';
                bk--;
            }
        }
        return res;
    }
};
