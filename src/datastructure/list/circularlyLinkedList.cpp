import std.compat;
using std::string;

typedef string Elem;
class CNode{
private:
    Elem elem;
    CNode* next;

    friend class CircleList;
};

class CircleList{
public:    
    CircleList();
    ~CircleList();
    bool empty() const;// is lst empty?
    const Elem& front() const;
    const Elem& Back() const;
    void advance();
    void add(const Elem& e);
    void remove();
private:
    CNode* cursor;
};

CircleList::CircleList()
: cursor(nullptr){}

CircleList::~CircleList(){
    while (!empty()){
        remove();
    }
}

bool CircleList::empty() const{
    return cursor == nullptr;
}
//elements at cursor
const Elem& CircleList::Back() const{
    return cursor->elem;
}
//elements at following cursor
const Elem& CircleList::front() const{
    return cursor->next->elem;
}
//advance cursor
void CircleList::advance() {
    cursor = cursor->next;
}

void CircleList::add(const Elem& e){
    CNode* v=new CNode;
    v->elem =e;
    if (cursor == nullptr){
        v->next=v;
        cursor = v;
    }else{//lst isn't empty
        v->next = cursor->next;
        cursor->next = v;
    }
} 

void CircleList::remove(){
    CNode* old=cursor->next;
    if (old == cursor)
        cursor = nullptr;
    else
        cursor->next = old->next;
    delete old;
}

namespace my::CircleList{
    int main(){
        class CircleList playList;
        playList.add("Stayin Alive");
        playList.add("Le Freak");
        playList.add("Jive Talkin");

        playList.advance();
        playList.advance();
        playList.remove();
        playList.add(
            "Dico"
        );
        return 0;
    }
}
