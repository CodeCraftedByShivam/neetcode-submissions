class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> frequency;

        for(int num:nums){
            frequency[num]++;

        }

        vector<pair<int,int>> arr;

        for(auto& pair :frequency){
            arr.push_back({pair.first,pair.second});

        }

        sort(arr.begin(),arr.end(),
        [](pair<int,int>& a,pair<int,int>& b){
            return a.second>b.second;
        });

        vector<int>result;
        for(int i=0;i<k;i++){
            result.push_back(arr[i].first);
        }
        return result;


    }
};
