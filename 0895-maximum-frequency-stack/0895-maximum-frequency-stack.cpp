class FreqStack {
public:
   int maxi=0;
   map<int,int>mp;
   map<int,stack<int>>group;

    FreqStack() {
        
    }
    
    void push(int val) {
        mp[val]++;
        maxi=max(mp[val],maxi);
        group[mp[val]].push(val);
        
    }
    
    int pop() {
        int ans=group[maxi].top();
        group[maxi].pop();
        mp[ans]--;
        if(group[maxi].empty()){
            maxi--;
        }
        return ans;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */