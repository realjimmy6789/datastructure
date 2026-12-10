import std;

class StackEmpty : public std::runtime_error{//StackEmpty is a runtime_error
public:
    StackEmpty(const std::string& err) : std::runtime_error(err){}
};


template <typename E>
class Stack{
    public:
        int size() const;
        bool empty() const;
        const E& top() const;
        void push(const E& e);
        void pop();
};

