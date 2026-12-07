#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
  public:
    vector<int> shortestPath(int n, int m, vector<vector<int>>& edges) {
        // Code here
        
        unordered_map<int , vector<pair<int , int>>> adj;
        
        // populate the adj
        for(int i=0 ; i<edges.size() ; i++){
            int u = edges[i][0];
            int v = edges[i][1];
            int wt = edges[i][2];
            
            adj[u].push_back({v , wt});
            adj[v].push_back({u , wt});
        }
        
        // Now that i have a adj tayyar, I need min cost,
        // toh mai min heap use karunga 
        priority_queue<pair<int,int> , vector<pair<int , int>> , greater<pair<int ,int>> > pq;
        
        // ans vector to store the shortest distance to the nodes 
        vector<int> ans(n+1 , INT_MAX);
        vector<int> parent(n+1);
        
        
        // populate the parent vector 
        for(int i=0 ; i<n+1 ; i++){
            parent[i] = i;
        }
        
        int src=1;
        ans[src] = 0; // source node se source node jaane me no cost == 0
        
        pq.push({0 , src}); // -->  {distance , destination}
        
        while(!pq.empty()){
            int distance  = pq.top().first;
            int currNode = pq.top().second;
            
            pq.pop();
            
            for(auto &v : adj[currNode]){
                int curr_distance = v.second;
                int dest_node = v.first;
                
                if(distance + curr_distance < ans[dest_node]){
                    ans[dest_node] = distance + curr_distance;
                    parent[dest_node] = currNode;
                    pq.push({distance + curr_distance  , dest_node});
                }
            }
        }
        
        
        vector<int> path;
        int des_node = n;
        
        if(ans[des_node] == INT_MAX){
            return {-1};
        }
        
        while(parent[des_node] != des_node){
            
            path.push_back(des_node);
            des_node = parent[des_node];
        }
        path.push_back(1);
        path.push_back(ans[n]);
        
        reverse(path.begin() , path.end());  // FIXED: was end(path)
        return path;
    }
};

int main() {
    Solution sol;
    
    // Test Case 1: Simple path
    cout << "Test Case 1:" << endl;
    int n1 = 5, m1 = 6;
    vector<vector<int>> edges1 = {
        {1, 2, 2},
        {2, 5, 5},
        {2, 3, 4},
        {1, 4, 1},
        {4, 3, 3},
        {3, 5, 1}
    };
    
    vector<int> result1 = sol.shortestPath(n1, m1, edges1);
    cout << "Shortest path from 1 to " << n1 << ": ";
    for(int node : result1) {
        cout << node << " ";
    }
    cout << endl << endl;
    
    // Test Case 2: No path exists
    cout << "Test Case 2 (Disconnected graph):" << endl;
    int n2 = 4, m2 = 2;
    vector<vector<int>> edges2 = {
        {1, 2, 1},
        {3, 4, 1}
    };
    
    vector<int> result2 = sol.shortestPath(n2, m2, edges2);
    cout << "Shortest path from 1 to " << n2 << ": ";
    for(int node : result2) {
        cout << node << " ";
    }
    cout << endl << endl;
    
    // Test Case 3: Direct path
    cout << "Test Case 3:" << endl;
    int n3 = 3, m3 = 3;
    vector<vector<int>> edges3 = {
        {1, 2, 5},
        {2, 3, 3},
        {1, 3, 10}
    };
    
    vector<int> result3 = sol.shortestPath(n3, m3, edges3);
    cout << "Shortest path from 1 to " << n3 << ": ";
    for(int node : result3) {
        cout << node << " ";
    }
    cout << endl;
    
    return 0;
}