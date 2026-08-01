#ifndef APPLICATION_STATE_HPP
#define APPLICATION_STATE_HPP

#include <iostream>
#include <string>
#include <vector>
<<<<<<< Updated upstream
=======

>>>>>>> Stashed changes
class InputBuffer{
    public:
        std::vector<std::string> cmd;
        int index = 0;
        InputBuffer(const std::string&);
        std::string trimSpace(const std::string&);
};

<<<<<<< Updated upstream
=======
class Players{
    public:
        std::vector<int> id;
        std::vector<std::string> username;
        std::vector<std::string> email;
        int index = 0;

        Players();

        void add_players(int, std::string&, std::string&);
        void list();
        bool checkPlayer(const int&);
};

void status(Players&, const std::string&);

>>>>>>> Stashed changes
#endif