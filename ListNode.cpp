bool deleteNode(ListNode* &head,int index){
    if(index < 0||! head) return false;
    if(index == 0){
        LinstNode* q = head;
        head = head -> next;
        delete head;
        return true;
    }
    for(int i = 1;i < index&&p; ++i){
        p = p -> next;
        if(!p||!p->next) return false;
    }
    ListNode *q = p -> next;
    p -> next = q-> next;
    delete q;
    return true;
}

int findNode(ListNode *head,int key){
    ListNode *q = head;
    for(int i = 0;q;++i){
        if(!q->data) return -1;
        q = q->next;
    }
    return -1;
}

struct DNode{
    int data;
    DNode *next;
    DNode *prev;
    DNode(int x):data(x),next(nullptr),prev(nullptr){}
};

void appendlist(DNode* &head,int key){
    DNode *q = new DNode(key);
    if(!head){
        head = q;
        return;
    }
    DNode *p = head;
    while(p->next){
        p = p -> next;
    }
    p -> next = q;
    q -> prev = p;
    return;
}
// 建议以后写循环前，先明确两个问题：
//- 我希望循环结束时满足什么条件？p->next == nullptr
//- 那么什么时候应该继续循环？p->next != nullptr


bool insertDNode(DNode* &head,int index,int key){
    if(!head) {head = new DNode(key);return true;};
    DNode *q = head;
    DNode *p =new DNode(key);
    if(index < 0){return false;};
    if(index == 0){p->next=q;q->prev=p;head=p;return true;}
    for(int i = 1;i <index && q -> next;q = q->next){
        i++;
    }
    if(i<index) return false;
    if(!q -> next){
        p->prev = q;
        q->next = p;
        return true;
    }
    p->next = q->next;
    q -> next -> prev = p;
    p ->prev = q;
    q -> next = p;
    return true;

}


bool deleteDNode(DNode *&head,int index){
    if(index < 0) return false;
    DNode *q = head;
    if(!q) return false;
    if(!index&&!q->next){
       head = nullptr;
       delete q;
       return true;
    };
    if(!index&&q->next){
        head = head -> next;
        head -> prev =nullptr;
        delete q;
        return true;

    };
    if(!q->next) return false;
    for(int i = 1;i<index&&q;q = q->next){
        i++;
    };
    if(!q) return false;
    DNode* p = q->next;
    if(!P) return false;
    if(!p->next){ 
        q -> next = nullptr;
        delete p;
        return true;
    };
    DNode *r = p;
    p = p->next;
    p -> prev = q;
    q -> next = p;
    delete r;
    return true;
}