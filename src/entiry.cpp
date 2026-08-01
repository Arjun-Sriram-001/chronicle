#include <iostream>
#include <fstream>

create(const std::string fname){
    std::fstream file(fname, std::ios::in | std::ios::out | std::ios::app);

    if(!file.is_open()){
        std::cerr << "Failed to open or create the file\n";
        return 1
    }
    file.close();
}