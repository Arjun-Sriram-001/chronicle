#ifndef APPLICATION_STATE_HPP
#define APPLICATION_STATE_HPP

#include <iostream>
#include <string>
#include <vector>
#include "entity.hpp"
#include "pager.hpp"

class InputBuffer{
    public:
        std::vector<std::string> cmd;
        int index = 0;
        InputBuffer();
        InputBuffer(const std::string&);
        std::string trimSpace(const std::string&);
};

class Players{
    public:
        std::vector<PlayerRecord> players;
        int index=0;
        Players();
};

class WorldState{
public:
    Pager pager;
    uint32_t entity_count;
    WorldState(const std::string& filename);
    PlayerRecord* entity_slot(uint32_t index);
    void add_players(int, std::string&, std::string&);
    void list();
    bool checkPlayer(const int&);
};

void status(WorldState&, const std::string&);

#endif