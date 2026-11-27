#include<iostream>
#include<vector>
#include<list>
#include<queue>
using namespace std;

class Graph{
    int V;
    list<int> *l; //int *arr

public:
    Graph(int V){
        this->V=V;
        l=new list<int> [V];//arr=new int[V]
    }
    void addEdge(int u,int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }
    void printAdjList(){
        for(int i=0;i<V;i++){
            cout<<i<<" : ";
            for(int nbd: l[i]){
                cout<<nbd<<" ";
            }
            cout<<endl;
        }
    }
    //BFS traversal
    void bfs(){
        queue<int> q;
        vector<bool> visited(V,false);
        q.push(0);
        visited[0]=true;
        while(q.size()>0){
            int u=q.front(); //source->v destination->u
            q.pop();
            cout<<u<<" ";
            for(int nbd : l[u]){
                if(!visited[nbd]){
                    visited[nbd]=true;
                    q.push(nbd);
                }
            }

        }
        cout<<endl;
    }
};

int main(){
    Graph g(5);
    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(1,3);
    g.addEdge(2,3);
    g.addEdge(2,4);

    // g.printAdjList();
    //bfs
    g.bfs();
    return 0;
}