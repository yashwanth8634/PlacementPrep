class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int arr[m+n];
        int i = 0;
        int j = 0;
        int k = 0;
        while(i < m && j < n){
            if(nums1[i] < nums2[j]){
                arr[k]=nums1[i];
                i++;
                k++;
            }
            else{
                arr[k]=nums2[j];
                j++;
                k++;
            }
        }
        if(i < m){
            while(i<m){
                arr[k]=nums1[i];
                i++;
                k++;
            }
        }
        if(j < n){
            while(j<n){
                arr[k]=nums2[j];
                j++;
                k++;
            }
        }
        for(int i =0;i<m+n;i++){
            cout<<arr[i]<<" ";
        }
        k=0;
        for(int i =0;i<m+n;i++){
            nums1[i] = arr[k];
            k++;
        }
    }
};