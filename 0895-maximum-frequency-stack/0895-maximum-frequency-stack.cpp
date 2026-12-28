class FreqStack {
public:
    unordered_map<int,vector<int>>mp1;
    unordered_map<int,int>mp;
    stack<int>st;
    int count;
    FreqStack() {
        count=0;
    }
    
    void push(int val) {
        mp[val]++;
        mp1[mp[val]].push_back(val);
        count=max(count,mp[val]);
    }
    
    int pop() {
        int value=mp1[count].back();
        mp1[count].pop_back();
        mp[value]--;
        if(mp1[count].size()==0){
            count--;
        }
        return value;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */