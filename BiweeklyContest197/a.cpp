class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {

        int n =  numChildren+1;
        int m = numAdults;
        int time = 0;
        while(n){
            int can=12;
            
            if(m<4){
                can-=m;
                m=0;
                
            }
            else{
                m = m-4;
                can = 8;
            }

            if(can>=n){
                break;
            }

            n-=can;

            
            
            time+=5;
        }

        return time;

        
        
    }
};
