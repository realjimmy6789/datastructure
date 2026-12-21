export module LinkStack;
import std;
import SinglyLinkedList;
typedef std::string Elem;

export class LinkStack{
  public:
    LinkStack();
    int size() const;
    bool empty() const;
    const Elem& top() const;
    void push(const Elem& e);
    void pop();
    
  private:
    SLinkList<Elem> S;
    int n;
};

LinkStack::LinkStack():
    S(),n(0){}
    
int LinkStack::size() const{
    return n;
}

bool LinkStack::empty() const{
    return n==0;
}

const Elem& LinkStack::top() const{
    return S.front();
}

void LinkStack::push(const Elem& e){
    ++n;
    S.addFront(e);
}

void LinkStack::pop(){
    S.removeFront();
}