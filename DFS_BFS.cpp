#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> graf[10];
bool visited[10];

void DFS(int node){
    visited[node] = true;
    cout << node << " ";

    for(int x : graf[node]){
        if(!visited[x]){
            DFS(x);
        }
    }
}

void BFS(int start){
    queue<int> q;
    bool visit[10] = {false};

    q.push(start);
    visit[start] = true;

    while(!q.empty()){
        int node = q.front();
        q.pop();

        cout << node << " ";

        for(int x : graf[node]){
            if(!visit[x]){
                visit[x] = true;
                q.push(x);
            }
        }
    }
}

int main(){

    graf[1].push_back(2);
    graf[1].push_back(3);
    graf[2].push_back(4);
    graf[2].push_back(5);
    graf[3].push_back(6);
    graf[3].push_back(7);

    cout << "DFS: ";
    DFS(1);

    cout << endl;

    cout << "BFS: ";
    BFS(1);

    return 0;
}