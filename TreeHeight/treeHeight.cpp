#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;

struct Node{
    Node* parent ;
    int depth=0;
};

int main(){
    int n ;
    cin>>n ;

    vector<Node*> arr (n) ;
    for (int i = 0; i < n; i++)
    {
        Node* newObj = new Node ;
        arr[i] = newObj ;
    }
    for (int i = 0; i < n; i++)
    {
        int parent ; 
        cin>>parent;
        if(parent==-1) arr[i]->parent=nullptr;
        else arr[i]->parent = arr[parent];
    }


    int maxHeight = 0;

    for (int i = 0; i < n; i++) {

        if (arr[i]->depth != 0) continue;

        vector<Node*> path;
        Node* obj = arr[i];

        while (obj != nullptr && obj->depth == 0) {
            path.push_back(obj);
            obj = obj->parent;
        }

        int d = (obj == nullptr) ? 0 : obj->depth;

        for (int j = path.size() - 1; j >= 0; j--) {
            path[j]->depth = ++d;
        }

        maxHeight = max(maxHeight, arr[i]->depth);
    }
    cout << maxHeight;
    //for(int i=0 ; i<n ; i++) cout<<parentCount[i]<<'\t';     

    return 0;
}