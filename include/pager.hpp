#ifndef PAGER_HPP
#define PAGER_HPP

#include <iostream>
#include <fstream>
#include <cstdint>
#include "entity.hpp"
constexpr uint32_t PAGE_SIZE = 4096;
constexpr uint32_t ENTITY_SIZE = sizeof(PlayerRecord);
constexpr uint32_t ENTITIES_PER_PAGE = PAGE_SIZE / ENTITY_SIZE;
constexpr uint32_t MAX_PAGES = 100;
constexpr uint32_t MAX_ENTITIES = ENTITIES_PER_PAGE * MAX_PAGES;



struct Page{
    char data[4096];
    bool dirty = false;
};

class Pager{
    public:
        std::fstream file;
        Page* pages[MAX_PAGES];
        Pager(const std::string&);
        void write_page(uint32_t);
        Page* get_page(uint32_t);
        void close();
};
#endif