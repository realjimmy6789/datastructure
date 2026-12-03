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

//generic singly lst

template <typename E>
class SLinkList{

};

template <typename E>
class SNode{
    private:
        E elem;
        SNode<E>* next;
        friend class SLinkList<E>;
};

