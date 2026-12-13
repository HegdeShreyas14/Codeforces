#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// topological sort using DFS , given implementation is for finding cycle in the graph , only the bool values will be reversed for regular toposort
bool dfs(int node , vector<int>& vis, vector<int>& pathvis , vector<vector<int>>& adj){
    vis[node] = 1;pathvis[node] = 1;
    for(auto& it:adj[node]){
        if(!vis[it]){
            if(dfs(it , vis, pathvis , adj) == true ) return true;
        }
        else if(pathvis[it] == 1) return true;
    }
    pathvis[node] = 0;
    return false;
}


bool kahns(int node , vector<int>& vis , vector<int>& pathvis , vector<vector<int>>& adj){

}
