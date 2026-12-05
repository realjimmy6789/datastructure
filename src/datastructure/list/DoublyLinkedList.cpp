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