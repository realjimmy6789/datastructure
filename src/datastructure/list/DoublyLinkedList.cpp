import std;
typedef std::string elem;
class DNode{
    private:
        elem elem;
        DNode* prev;
        DNode* next;
        friend class DLinkedList;
};

class DLinkedList{
public:
    DLinkedList();//constructor
    ~DLinkedList();//deconstructor
    bool empty() const;// is list empty?
    const elem& front() const;//get front elems
    const elem& back() const;
    void addFront(const elem& e);//add to front of the list
    void addBack(const elem& e);
    void removeFront();
    void removeback();
private:
    DNode* header;
    DNode* trailer;
protected:
    void add(DNode* v,const elem& e);
    void remove(DNode* v);        
};

DLinkedList::DLinkedList(){//constructor
    header = new DNode;
    trailer = new DNode;
    header->next = trailer;
    trailer->prev = header;
}

DLinkedList::~DLinkedList(){
    while (!empty()) removeFront();//remove all but sentinels
    delete header;
    delete trailer;
}

bool DLinkedList::empty() const{
    return header->next  == trailer;
}

const elem& DLinkedList::front() const{// get back elem
    return header->next->elem;
}

const elem &DLinkedList::back() const{
    return trailer->prev->elem;
}

//insert new node before v
void DLinkedList::add(DNode* v,const elem& e){
    DNode* u=new DNode;
    u->elem =e;//create a new node before e 
    u->next = v;//link u in between v
    u->prev = v->prev;

    v->prev->next = v->prev =u;
}

void DLinkedList::addFront(const elem& e){
    add(header->next, e);
}

void DLinkedList::addBack(const elem& e){
    add(trailer, e);
}

void DLinkedList::remove(DNode* v){
    auto u=v->prev;
    auto w =v->next;
    u->next = w;
    w->prev = u;
    delete v;
}

void DLinkedList::removeFront(){
    remove(header->next);
}

void DLinkedList::removeback(){
    remove(trailer->prev);
}

void listreverse(DLinkedList& L){
    DLinkedList T;//temporary  lst
    while(!L.empty()){
        auto s=L.front();
        L.removeFront();
        T.addFront(s);
    }
    while(!T.empty()){
        auto s=T.front();
        T.removeFront();
        T.addBack(s);
    }
}