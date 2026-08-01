#include "../include/application_state.hpp"
void display();

int main(int argc, char* argv[]){
    if(argc!=2){
        std::cout << "Usage: ./main <filename>\n";
        return 1;
    }
    Pager obj(argv[1]);
    display();
}