import std;
auto getHtmlTags(){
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
