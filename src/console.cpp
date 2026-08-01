#include <iostream>
#include "../include/application_state.hpp"
void display(const std::string& filename){
    int count=0;
    InputBuffer inp;
    WorldState world(filename);
    while(true){
        std::string cmd="";
        std::cout << "ironhold> ";
        getline(std::cin, cmd);
        if(cmd.empty())
            continue;
        inp.cmd.push_back(cmd);
        inp.index++;
        count=inp.index;
        cmd=inp.trimSpace(inp.cmd[inp.index-1]);
        if(cmd == ".help"){
            std::cout << ".quit        Shut down the world engine\n"
            << ".help        Show this message\n"
            << ".version     Show engine version\n"
            << ".status      Show world status\n";
        }
        else if(cmd == ".version"){
            std::cout << "\nChronicle v0.1 - Ironhold World Engine\n";
        }
        else if(cmd == ".status"){
            std::cout << "World: offline\n";
        }
        else if(cmd == ".quit"){
            std::cout << "The total number of commands executed is: " << count << "\n";
            world.pager.close();
            break;
        }
        else if(cmd[0]=='.'){
            std::cout << "AppState::UNKNOWN\n";
        }
        else{
            status(player_object,cmd);
        }
    }
}