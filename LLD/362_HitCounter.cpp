class HitCounter {
    queue<pair<int,int>> hits; // <timestamp, count>
    int count = 0;

public:
    HitCounter() {
        
    }
    
    void hit(int timestamp) {
        if (hits.empty() || hits.back().first != timestamp)
            hits.push({timestamp, 1});

        else 
            hits.back().second++;
        
        ++count;
    }
    
    int getHits(int timestamp) {

        while (!hits.empty() && hits.front().first <= timestamp-300) {
            count -= hits.front().second;
            hits.pop();
        }

        return count;
    }
};

/**
 * Your HitCounter object will be instantiated and called as such:
 * HitCounter* obj = new HitCounter();
 * obj->hit(timestamp);
 * int param_2 = obj->getHits(timestamp);
 */
