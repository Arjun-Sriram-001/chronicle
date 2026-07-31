#include "application_state.hpp"

void disp(Players player,const std::string str){
    vector<string> result;
     while (std::getline(ss, token, ' ')) {
        result.push_back(token);
    }
    if(result[0]=="SPAWN"){
        player((int)result[2],result[3],result[4])
    }
    else{
        list();
    }
}