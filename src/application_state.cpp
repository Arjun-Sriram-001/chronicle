#include "../include/application_state.hpp"

InputBuffer::InputBuffer(const std::string& pcmd){
    cmd.push_back(pcmd);
    index+=1;
}

std::string InputBuffer::trimSpace(const std::string& cmd){
        const std::string text = " \t\n\r\f\v";
        size_t start = cmd.find_first_not_of(text);
        if (start == std::string::npos) return "";
        size_t end = cmd.find_last_not_of(text);
        return cmd.substr(start , end - start +1);
}

Players::Players(const int pid,const std::string& puser, const std::string pmail){
    id.push_back(pid);
    user_name.push_back(puser);
    mail.push_back(pmail);
    index+=1;
}
void Players::list(){
    for(int i=0;i<index;i++){
        cout << "Player " << i << " information: " << id[i] << " " << user_name[i] << " " << mail[i] << "\n";
    }
}