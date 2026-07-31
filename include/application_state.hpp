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

#endif