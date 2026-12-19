module;
export module Anystack;
import  std;
export template <typename E>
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
    
template <typename E>
int ArrayStack<E>::size() const{
    return t+1;
}

template <typename E>
bool ArrayStack<E>::empty() const{
    return t<0;
}

template <typename E>
const E& ArrayStack<E>::top() const{
    return S[t];
}

template <typename E>
void ArrayStack<E>::push(const E& e){
    S[++t] = e;
}

template <typename E>
void ArrayStack<E>::pop(){
    --t;
}