class Solution {
public:
    int removeDuplicates(vector<int>& nums){
    set <int> st ;
         int k=0;
        for(int i=0;i<nums.size();i++)
        {
            st.insert(nums[i]);
            k=k++;
        }
        
       for(auto it: st){
        nums[k]=it;
        k++;
       }
    return k;
    }
};