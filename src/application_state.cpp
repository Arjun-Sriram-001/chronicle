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

void WorldState::add_players(int pid, std::string& puser, std::string& pmail){
    PlayerRecord p;

    p.id = pid;

    for(size_t i = 0; i < puser.size(); i++)
        p.username[i] = puser[i];
    p.username[puser.size()] = '\0';

    for (size_t i = 0; i < pmail.size(); i++)
        p.email[i] = pmail[i];
    p.email[pmail.size()] = '\0';

    index+=1;
}

void WorldState::list(){
    for(size_t i=0;i<entity_count;i++){
        std::cout << "[" << p->id << "] " << " " << p->username << " <" << p->email << ">\n";
    }
    std::cout << index << " entities.\n";
}

bool WorldState::checkPlayer(const int& pid){
   for(uint32_t i=0;i<entity_count;i++){
    PlayerRecord* p = entity_slot(i);
    if(p->id==pid)
        return false;
    }
    return true;
}

WorldState::WorldState(const std::string& filename)
    : pager(filename){
    pager.file.seekg(0, std::ios::end);
    std::streampos size = pager.file.tellg();
    entity_count = static_cast<uint32_t>(size) / ENTITY_SIZE;
    pager.file.seekg(0, std::ios::beg);
}

PlayerRecord* WorldState::entity_slot(uint32_t index){
    uint32_t page_num = index / ENTITIES_PER_PAGE;
    Page* page = pager.get_page(page_num);
    uint32_t row_offset = index % ENTITIES_PER_PAGE;
    uint32_t byte_offset = row_offset * ENTITY_SIZE;
    return reinterpret_cast<PlayerRecord*>(page->data + byte_offset);
}