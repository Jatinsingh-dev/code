#include <iostream>
using namespace std;

vector<int> BFS(const vector<int> adj[],int k,int v){
    vector<int> ans;
    queue<int>q;
    q.push(k);
    
    vector<bool> visited(v,0);
    visited[0]=1;

    while(!q.empty()){
        int node=q.front();
        q.pop();
        ans.push_back(node);
        for(int j=0;j<adj[node].size();j++){
            if(!visited[adj[node][j]]){
                visited[adj[node][j]]=1;
                q.push(adj[node][j]);

            }
        }
    }
    return ans;
}

void DFS(vector<int> adj[],int node,vector<int> &ans,vector<bool> &visited){
    visited[node]=1;
    ans.push_back(node);
    for(int j=0;j<adj[node].size();j++){
        if(!visited[adj[node][j]]){
            DFS(adj,adj[node][j],ans,visited);
        }
    }

}

int main(){
    int vertex,edge;
    cout<<"enter vertex and edges : ";
    cin>>vertex>>edge;

    vector<int> AdjList[vertex];
    for(int i=0;i<edge;i++){
        cout<<"enter relation : ";
        int u,v;
        cin>>u>>v;
        AdjList[u].push_back(v);
        AdjList[v].push_back(u);
    }
    
    //print
    for(int i=0;i<vertex;i++){
        cout<<i<<" -> ";
        for(int j=0;j<AdjList[i].size();j++){
            cout<<AdjList[i][j]<<" ";
        }
        cout<<endl;
    }

    vector <int> res=BFS(AdjList,0,vertex);
    for(int val:res){
        cout<<val<<" ";
    }
    cout<<endl;

    //DFS
    cout<<"DFS traversal : \n";
    vector<bool>visited(vertex,0);
    vector<int> ans;

    DFS(AdjList,0,ans,visited);
    for(int val:ans){
        cout<<val<<" ";
    }
    cout<<endl;
    cout<<"return 0\n";
    return 0;
}