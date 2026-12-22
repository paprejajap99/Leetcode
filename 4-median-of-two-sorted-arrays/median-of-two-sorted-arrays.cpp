class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size();
        int n = nums2.size();

        if(m>n){ // we want nums1 to be smaller
            return findMedianSortedArrays(nums2, nums1);
        }

        int low = 0;
        int high = m;

        while(low <= high){
            int mid1 = (high-low)/2 + low;

            int mid2 = (m+n+1)/2 - mid1;

            long long l1, r1, l2, r2;
            if(mid1 == 0){
                l1 = LLONG_MIN;
                r1 = (mid1<m) ? nums1[0] : LLONG_MAX;
            }
            else if(mid1 == m){
                l1 = nums1[mid1-1];
                r1 = LLONG_MAX;
            }
            else{
                l1 = nums1[mid1-1];
                r1 = nums1[mid1];
            }

            if(mid2 == 0){
                l2 = LLONG_MIN;
                r2 = (mid2<n) ? nums2[0] : LLONG_MAX;
            }
            else if(mid2 == n){
                l2 = nums2[mid2-1];
                r2 = LLONG_MAX;
            }
            else{
                l2 = nums2[mid2-1];
                r2 = nums2[mid2];
            }


            if(l1 > r2) high = mid1-1;
            else if(l2 > r1) low = mid1+1;
            else{
                int left = max(l1, l2);
                int right = min(r1, r2);

                if((m+n) % 2 == 0) return (left+right) / 2.0;
                else return left;
            }
        }

        return -1;


        
    }
};