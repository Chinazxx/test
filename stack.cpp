#include <stack>

const int Maxsize = 100;

struct stack{
    int data[Maxsize];
    int top = -1;
};

bool isFull(Const stack* s){
    return s -> top == Maxsize - 1; 
};

bool isEmpty(Const stack* s){
    return s -> top == -1; 
};

bool Push(stack* s,int val){
    if(isFull(s)) return false;
    s->data[++s->top] = val;
    return true;
};

int Pop(stack* s,int &val){
    if(isEmpty(s)) return false;
    val = s->data[s->top--];
    return true;
};

struct sharestack{
    int top1 = -1;
    int top2 = Maxsize ;
    int data[Maxsize];
};


bool isFullsst(sharestack *s){
    return s->top1 == s->top2 - 1;
};

bool isEmptysst(sharestack *s,int k){
    if(k == 1){
        return s->top1 == -1;
    };
    if(k == 2){
        return s->top2 == Maxsize;
    };
};

bool Pushsst(sharedstack*& s,int k,int val){
    if(isFullsst(s)) return false;
    if(k == 1){
        s->data[++s->top1] = val;
        return true;
    };
    if(k == 2){
        s->data[--s->top2] = val;
        return true;
    };

};

bool popsst(sharedstack*& s,int k,int &e){
    if(isEmptysst(s,k)) return false;
    if(k == 1){
        e = s->data[top1--];
        return true; 
    }
    else{
        e = s->data[top2++];
        return true;
    }
}
