class Solution {
public:
    long long minimumMaxValue(int nw, int indexw, int valuew) {
        // // check whether vlaue is prime or not 
        // smallest div element 
        // tc will be root n 
        if(valuew==1){
            if(indexw!=0) return -1;
            return -1;
        }
        long long n=nw;
        long long index=indexw;
        long long value=valuew;
        long long pr = 1;
        long long st=2;
        while(1LL*st*st<=value){
            if(value%st==0){
                pr=st;
                break;
            }
            st++;
        }
        cout << pr << endl;
        if(pr==1){
            long long lt = index;
            long long rt = max(1LL*0,n - (lt+1));
            // is lt poosible
            if(index!=0) return -1;
            long long ti=n-2;
            return 1LL*2*value + 1LL*2*(n-2);
        }
        if(value%2!=0){
            long long lt = index;
            long long rt = max(1LL*0,n-index-1);
            long long v1 = value;
            long long v2 = 1LL*value+pr+1LL*2*(rt-1);
            if(lt>1){
                v1-=pr;
                
                lt-=1;
                lt=max(1LL*0,lt);
                v1-=1LL*2*lt;
            }
           
            else if(lt==1) v1-=pr;
            if(v1>0) return v2;
            return -1;
            
        }
        // for even 
        long long lt = index;
        long long rt = max(1LL*0,n-index-1);
        long long v1 = value-pr*lt;
        long long  v2= value+1LL*2*rt;
        if(v1>0 && v2>0) return v2;
        return -1;
        
    }
};
