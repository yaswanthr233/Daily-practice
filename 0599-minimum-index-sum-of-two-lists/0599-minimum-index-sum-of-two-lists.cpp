class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        vector<string> a;
        unordered_map<string,int> m;
        for(int i=0;i<list1.size();i++){
            if(m.find(list1[i]) == m.end()){
                m[list1[i]] = i;
            }
        }
        int minIndex = INT_MAX;
        unordered_map<string,int> m2;
        for(int i=0;i<list2.size();i++){
            auto it = m.find(list2[i]);
            if(it != m.end()){
                m2[list2[i]] = i+(it->second);
                minIndex = min(minIndex,i+(it->second));
            }
        }
        for(auto [str,idx]:m2){
            if(minIndex == idx){
                a.push_back(str);
            }
        }
        return a;
    }
};