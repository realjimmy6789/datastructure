module;

#include <string>
#include <stdexcept>

export module SinglyLinkedList;

// 内部节点类，不需要 export
class StringNode {
private:
    std::string elem;
    StringNode* next;
    friend class StringLinkedList;
};

export class StringLinkedList {
public:
    StringLinkedList();
    ~StringLinkedList();

    // 禁用拷贝，防止浅拷贝导致重复释放内存
    StringLinkedList(const StringLinkedList&) = delete;
    StringLinkedList& operator=(const StringLinkedList&) = delete;

    bool empty() const;
    const std::string& front() const;
    void addFront(const std::string& e);
    void removeFront();

private:
    StringNode* head;
};

StringLinkedList::StringLinkedList() : head(nullptr) {}

StringLinkedList::~StringLinkedList() {
    while (!empty()) {
        removeFront();
    }
}

bool StringLinkedList::empty() const {
    return head == nullptr;
}

const std::string& StringLinkedList::front() const {
    if (empty()) throw std::out_of_range("List is empty");
    return head->elem;
}

void StringLinkedList::addFront(const std::string& e) {
    auto* v = new StringNode;
    v->elem = e;
    v->next = head;
    head = v;
}

void StringLinkedList::removeFront() {
    if (empty()) return;
    auto* old = head;
    head = old->next;
    delete old;
}

// ------------------------------------
// 泛型单向链表（模板类的定义必须留在模块接口文件中）

template <typename E>
class SNode; // 内部类，不需要 export

export template <typename E>
class SLinkList {
public:
    SLinkList();
    ~SLinkList();

    SLinkList(const SLinkList&) = delete;
    SLinkList& operator=(const SLinkList&) = delete;

    bool empty() const;
    const E& front() const;
    void addFront(const E& e);
    void removeFront();

private:
    SNode<E>* head;
};

template <typename E>
class SNode {
private:
    E elem;
    SNode<E>* next;
    friend class SLinkList<E>;
};

template <typename E>
SLinkList<E>::SLinkList() : head(nullptr) {}

template <typename E>
SLinkList<E>::~SLinkList() {
    while (!empty()) {
        removeFront();
    }
}

template <typename E>
bool SLinkList<E>::empty() const {
    return head == nullptr;
}

template <typename E>
const E& SLinkList<E>::front() const {
    if (empty()) throw std::out_of_range("List is empty");
    return head->elem;
}

template <typename E>
void SLinkList<E>::addFront(const E& e) {
    auto* v = new SNode<E>;
    v->elem = e;
    v->next = head;
    head = v;
}

template <typename E>
void SLinkList<E>::removeFront() {
    if (empty()) return;
    SNode<E>* old = head;
    head = old->next;
    delete old;
}