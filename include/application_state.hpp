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
        void add_players(int, std::string&, std::string&);
        void list();
        bool checkPlayer(const int&);
};

class WorldState{
    public:
        Pager pager;
        uint32_t entity_count;
        WorldState(const std::string& filename);
};

void status(Players&,const std::string&);

#endif