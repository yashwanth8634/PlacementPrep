class Node{
public:
    string data;
    Node* next;
    Node* back;
    Node(string data1){
        data = data1;
        next = NULL;
        back = NULL;
    }
    Node(string data1,Node* back1,Node* next1){
        data = data1;
        next = next1;
        back = back1;
    }
};


class BrowserHistory {
    Node* currPage;
public:
    
    BrowserHistory(string homepage) {
        currPage = new Node(homepage);
    }
    
    void visit(string url) {
        Node* newPage = new Node(url,currPage,NULL);
        currPage->next=newPage;
        currPage = newPage;
    }
    
    string back(int steps) {
        while(steps){
            if(currPage->back != NULL) currPage = currPage->back;
            else break;
            steps--;
        }
        return currPage->data;
    }
    
    string forward(int steps) {
        while(steps){
            if(currPage->next != NULL) currPage = currPage->next;
            else break;
            steps--;
        }
        return currPage->data;

    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */