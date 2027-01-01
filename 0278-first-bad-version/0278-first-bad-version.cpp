// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int s=1,e=n;
        int mid=s+((e-s)/2);
        while(s<e){
            // if(isBadVersion(mid)){
            //     return mid;
            // }
            if(isBadVersion(mid)){
                e=mid;
            }
            else{
                s=mid+1;
            }
            mid=s+((e-s)/2);
        }
        return mid;
    }
};