class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int size = bulbs.size();
        set<int>b;
        for(int i=0;i<size;i++)
            {
                if(b.count(bulbs[i]))
                    b.erase(bulbs[i]);
                else
                    b.insert(bulbs[i]);
            }
        return vector<int>(b.begin(),b.end());
    }
};