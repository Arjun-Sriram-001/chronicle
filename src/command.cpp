#include "../include/application_state.hpp"
#include <sstream>

void status(Players& player,const std::string& str){

    std::stringstream ss(str);

    std::string token;
    std::vector<std::string> result;

    while(std::getline(ss, token, ' ')){
        result.push_back(token);
    }

    if(result.empty())
        return;

    if(result[0] == "SPAWN"){

        if(result.size() < 5){
            std::cout << "Invalid syntax.\n";
            return;
        }

        else if(std::stoi(result[2]) < 1){
            std::cout << "ID must be positive.\n";
            return;
        }

        else if(result[3].size() > 32){
            std::cout << "username too long (max 32 chars).\n";
            return;
        }

        else if(result[4].size() > 255){
            std::cout << "email too long (max 255 chars).\n";
            return;
        }

        if(player.checkPlayer(std::stoi(result[2]))){
            player.add_players(std::stoi(result[2]), result[3], result[4]);
            std::cout << "Spawned player 1.\n";
        }
        else{
            std::cout << "Player already exists.\n";
        }
    }

    else{
        player.list();
    }
}