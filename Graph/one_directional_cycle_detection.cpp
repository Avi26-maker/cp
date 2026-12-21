#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> g;
vector<int> col;

void dfs(int node){
    col[node]=2;

    for(auto v:g[node]){
        if(col[v]==1){
            // node - v is a forward edge
            dfs(v);
        }
        else if(col[v]==2){
            // node - v is a back edge
        }
        else if(col[v]==3){
            // node - v is a cross edge
        }
    }

    col[node]=3;
}

int main(){
    int n,m;
    cin>>n>>m;

    g.resize(n+1);
    col.assign(n+1,1);

    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
        g[x].push_back(y);
    }

    dfs(1);
}