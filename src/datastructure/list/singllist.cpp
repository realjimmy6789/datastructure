#include <cstddef>
#include <string>

using std::string;

class StringNode {
private:
  std::string elem;
  StringNode *next;

  friend class StringLinkedList;
};

class StringLinkedList {
public:
  StringLinkedList();
  ~StringLinkedList();
  bool empty() const;
  const std::string &front() const;
  void addFront(const std::string &e);
  void removeFront();

private:
  StringNode *head;
};

StringLinkedList::StringLinkedList() :head(nullptr){}

StringLinkedList::~StringLinkedList(){
    while (!empty()) {
        removeFront();
    }
}

bool StringLinkedList::empty() const{
    return head==nullptr;
}

const string& StringLinkedList::front() const{
    return head->elem;
}

void StringLinkedList::addFront(const std::string &e){
    StringNode* v=new StringNode;
    v->elem = e;
    v->next = head;
    head=v;
}

void StringLinkedList::removeFront(){
    auto old=head;
    head = old->next;
    delete old;
}
//------------------------------------
//generic singly lst
template <typename E>
class SNode;

template <typename E>
class SLinkList{
public:
    SLinkList();
    ~SLinkList();
    bool empty() const;
    const E& front() const;//return front elems
    void addFront(const E& e);
    void removeFront();
private:
    SNode<E>* head;    

};

template <typename E>
class SNode{
    private:
        E elem;
        SNode<E>* next;
        friend class SLinkList<E>;
};

template <typename E>
SLinkList<E>::SLinkList()
:head(NULL){}

template <typename E>
bool SLinkList<E>::empty() const{
    return head==nullptr;
}

template <typename E>
const E& SLinkList<E>::front() const{
    return head->elem;
}

template <typename E>
void SLinkList<E>::removeFront(){
    SNode<E>* old=head;
    head=old->next;
    delete old;
}

template <typename E>
SLinkList<E>::~SLinkList(){//deconstructor
    while (!empty())
    removeFront();
}

template <typename E>
void SLinkList<E>::addFront(const E& e){
    auto v=new SNode<E>;
    v->elem =e;
    v->next =head;
    head = v;
}

