#include "../include/application_state.hpp"

<<<<<<< Updated upstream
=======
InputBuffer::InputBuffer() = default;

>>>>>>> Stashed changes
InputBuffer::InputBuffer(const std::string& pcmd){
    cmd.push_back(pcmd);
    index += 1;
}

std::string InputBuffer::trimSpace(const std::string& cmd){
<<<<<<< Updated upstream
            const std::string text = " \t\n\r\f\v";
            size_t start = cmd.find_first_not_of(text);
            if (start == std::string::npos) return "";
            size_t end = cmd.find_last_not_of(text);
            return cmd.substr(start , end - start +1);
        }
=======
    const std::string text = " \t\n\r\f\v";
    size_t start = cmd.find_first_not_of(text);

    if(start == std::string::npos)
        return "";

    size_t end = cmd.find_last_not_of(text);

    return cmd.substr(start, end - start + 1);
}

Players::Players() = default;

void Players::add_players(int pid, std::string& puser, std::string& pmail){

    id.push_back(pid);
    username.push_back(puser);
    email.push_back(pmail);

    index++;
}

void Players::list(){

    for(size_t i = 0; i < id.size(); i++){
        std::cout << "[" << id[i] << "] "
                  << username[i]
                  << " <" << email[i] << ">\n";
    }

    std::cout << index << " entities.\n";
}

bool Players::checkPlayer(const int& pid){

    if(std::find(id.begin(), id.end(), pid) == id.end()){
        return true;
    }

    return false;
}
>>>>>>> Stashed changes
