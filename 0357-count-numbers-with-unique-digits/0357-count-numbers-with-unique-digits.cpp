class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
     int ans=1;
     for(int i=0;i<n;i++){
        ans=ans*10;
     }
     int count=0;
     for(int i=0;i<ans;i++){
        int num=i;
        bool u=true;
        int arr[10]={0};
        while(num>0){
            int digit=num%10;
            if(arr[digit]==1){
                u=false;
                break;
            }
            arr[digit]=1;
            num=num/10;
        }
        if(u){
            count++;
        }
     }
     return count;
        
    }
};