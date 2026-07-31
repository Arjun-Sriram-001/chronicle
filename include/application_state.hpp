#ifndef APPLICATION_STATE_HPP
#define APPLICATION_STATE_HPP

#include <iostream>
#include <string>
#include <vector>
class InputBuffer{
    public:
        std::vector<std::string> cmd;
        int index = 0;
        InputBuffer(const std::string&);
        std::string trimSpace(const std::string&);
};

class Players{
    public:
        std::vector<int> id;
        std::vector<std::string> user_name;
        std::vector<std::string> mail;
        int index=0;
        Player(int,std::string&,std::string&);
        void list();
};

#endif