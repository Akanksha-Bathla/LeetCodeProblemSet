class Solution {
private:
    void quickSort(vector<int>& nums, int s, int e){
        if(s >= e) return;

        int randomIndex = s + rand() % (e - s + 1);
        swap(nums[s], nums[randomIndex]);

        int pivot = nums[s];
        int low = s+1;
        int high = e;
        while(low <= high){
            if(nums[low] <= pivot){
                low++;
            }
            else if(nums[high] > pivot){
                high--;
            }
            else{
                swap(nums[high] , nums[low]);
            }
        }
        swap(nums[s], nums[high]);
        quickSort(nums, s, high-1);
        quickSort(nums, high+1, e);
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        int s=0, e=nums.size()-1;
        quickSort(nums, s, e);
        return nums;
    }
};