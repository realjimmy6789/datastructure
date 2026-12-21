import std;
import LinkStack;
auto getHtmlTags(){//store htmltags into vec of strings
    std::vector<std::string> tags;
    std::string line;
    while(getline(std::cin,line)){
        int pos=0;
        int ts = line
            .find("<",pos);//posible tag start
        while (ts!=std::string::npos){
            int te = line.find(">",ts+1);
            tags.push_back(
                line.substr(ts,te-ts+1));
            pos = te +1;
            ts = line.find("<",pos);        
        }
    }
    return tags;
}

auto isHtmlMatch(const std::vector<std::string>& tags){
    LinkStack S;
    typedef std::vector<std::string>::const_iterator Iter;
    
    for (Iter p=tags.begin();p!=tags.end();++p){
        if(p->at(1)!='/')//the second char
            S.push(*p);
        else{
            if(S.empty()) return false;//nothing to mathch
            std::string open = S.top().substr(1);
            auto close = p->substr(2);
            if(open.compare(close)!=0){
                return false;
            }else S.pop();
        }
    }
    if(S.empty()) return true;//everyting matched
    else return false;
}