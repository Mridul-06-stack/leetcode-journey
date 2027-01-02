class Solution {
public:
    int secondHighest(string s) {
        set<int> nums;
        for(auto it:s){
            if(it >= '0' && it <= '9') {
                nums.insert(it - '0');
            }

        }
        int maxi=-1;
                if(nums.size() < 2) return -1;
         auto it = nums.rbegin();
        it++;
          return *it;
      
    }
};