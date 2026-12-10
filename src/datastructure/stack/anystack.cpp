import  std;
template <typename E>
class ArrayStack{
    enum {DEF_CAPACITY=100};
public:
    ArrayStack(int cap=DEF_CAPACITY);
    int size() const;
    bool empty() const;
    const E& top() const;
    void push(const E& e);
    void pop();
private:
    E* S;//array of stack elements
    int capacity;
    int t;//index of top of the stack       
};

template <typename E>
ArrayStack<E>::ArrayStack(int cap):
    S(std::make_unique<E[]>(cap)),capacity(cap),t(-1){}