#include "../include/application_state.hpp"
#include <algorithm>

InputBuffer::InputBuffer() = default;
#include <algorithm>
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

Players::Players()=default;

void Players::add_players(int pid, std::string& puser, std::string& pmail){
    PlayerRecord p;

    p.id = pid;

    for(size_t i = 0; i < puser.size(); i++)
        p.username[i] = puser[i];
    p.username[puser.size()] = '\0';

    for (size_t i = 0; i < pmail.size(); i++)
        p.email[i] = pmail[i];
    p.email[pmail.size()] = '\0';

    players.push_back(p);
    index+=1;
}

void Players::list(){
    for(size_t i=0;i<players.size();i++){
        std::cout << "[" << players[i].id << "] " << " " << players[i].username << " <" << players[i].email << ">\n";
    }
    std::cout << index << " entities.\n";
}

bool Players::checkPlayer(const int& pid){
    for (const auto& player : players){
        if (player.id == pid){
            std::cout << "Duplicate found! Insertion aborted.\n";
            return false;
        }
    }
    return true;
}


WorldState::WorldState(const std::string& filename)
    : pager(filename){
    entity_count = 0;
}