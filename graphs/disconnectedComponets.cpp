#include<iostream>
#include<vector>
#include<list>
using namespace std;

class Graph{
    int V;
    list<int>* l;

    public:
    Graph(int V) {
        this->V = V;
        l = new list<int>[V];
    }

    void addEdge(int u , int v ) {
        l[u].push_back(v);
        l[v].push_back(u);
    }

    void print() {
        for(int  u = 0;  u < V; u++) {
            list<int>neighbors = l[u];
            cout << u << " : ";
            for(int v : neighbors){
                cout << v << " ";
            }
            cout << endl;
        }
        
    }


    void dfsHelper(int u  , vector<bool> &vis){
        cout << u << " ";
        vis[u] = true;
        list<int> neighbors = l[u];

        for(int v : neighbors) {
            if(!vis[v]) {
                dfsHelper(v , vis);
            }
        }
    }

    void dfs() {
        vector<bool> vis(V, false);
        for(int  i = 0; i < V; i++) {
            if(!vis[i]) {
                dfsHelper(i , vis); 
                cout << endl;
            }
        }
        cout << endl;
    }

};
 int main() {
    return 0;
 }