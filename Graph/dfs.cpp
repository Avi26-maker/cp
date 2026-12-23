#include<bits/stdc++.h>
using namespace std;

vector<vector<int>>adjacency; //graph
vector<set<int>>components;
vector<int>vis;
int component_number=0;
bool is_bipertite=true;
void dfs(int node ,int par)
{  // vis[node]=colour;
    vis[node]=component_number;
    
    for(auto ele:adjacency[node])
    {
        if(!vis[ele])
        {
            dfs(ele/*,3-colour*/,node);
        }
       /* else if(vis[ele]==vis[node]){
   is_bipertite=false;
   ele!=par
   //cycle is present;
        }*/
    }
}


void solve()
{
    int n,m;
    cin>>n>>m;
    adjacency.resize(n+1);
    vis.assign(n+1,0);
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        adjacency[a].push_back(b);
        adjacency[b].push_back(a);
    }
    for(int i=1;i<=n;i++)
    {
        if(!vis[i])
        {
            component_number++;
            
            dfs(i,0);//passing an imaginary parent 0;
        }
    }
    //printing
    cout<<"total number of components="<<component_number<<'\n';
    for(int i=1;i<=component_number;i++)
    {
        cout<<"component "<<i<<": "<<components[i].size()<<" member"<<endl;
        for(auto ele:components[i])
        {
            cout<<ele<<", ";
        }
        cout<<'\n';
    }
}
signed main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    solve();
}
