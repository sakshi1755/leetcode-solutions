class Solution {
public:
    int findparent(int p, vector<int>& parent) {
        if (parent[p] == p)
            return p;
        else
            return parent[p] = findparent(parent[p], parent);
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        vector<bool> ans(requests.size());
        vector<int> rank(n, 0);
        vector<int> parent(n);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
        for (int i = 0; i < requests.size(); i++) {
            bool isv=false;
            int p1 = findparent(requests[i][0], parent);
            int p2 = findparent(requests[i][1], parent);
            for (int j = 0; j < restrictions.size(); j++) {
                if ((p1 == findparent(restrictions[j][0], parent) &&
                     p2 == findparent(restrictions[j][1], parent)) ||
                    (p2 == findparent(restrictions[j][0], parent) &&
                     p1 == findparent(restrictions[j][1], parent))) {
                    ans[i] = false;
                    isv=true;
                    break;
                }
            

      
            }
            if(!isv){
                      ans[i] = true;
            if (rank[p1] > rank[p2]) {
                parent[p2] = parent[p1];
            } else {
                if (rank[p2] == rank[p1]) {
                    parent[p2] = parent[p1];
                    rank[p1]++;

                } else {
                    parent[p1] = parent[p2];
                }
            }
            }
        }

        return ans;
    }
};

// 0,1 0,2....0,2....
//
//
//