#include "../include/pager.hpp"

Pager::Pager(const std::string& filename){
    file.open(filename, std::ios::in | std::ios::out);
    if(!file.is_open()){
        file.open(filename,std::ios::out);
        file.close();
        file.open(filename,std::ios::in | std::ios::out);
    }
    for(int i = 0; i < MAX_PAGES; i++)
        pages[i] = nullptr;
}

Page* Pager::get_page(uint32_t page_num){
    if (page_num >= MAX_PAGES)
        return nullptr;
    if(pages[page_num]!=NULL){
        return pages[page_num];
    }
    else{
        Page* page=new Page;
        uint32_t offset = page_num * PAGE_SIZE;
        file.seekg(offset, std::ios::beg);    
        file.read(page->data, PAGE_SIZE);
        pages[page_num]=page;
        return page;
    }
}
void Pager::write_page(uint32_t page_num){
    if(pages[page_num] == nullptr)
        return;
    uint32_t offset = page_num * PAGE_SIZE;
    file.seekp(offset);
    file.write(pages[page_num]->data, PAGE_SIZE);    file.flush();
}
void Pager::close(){
    for(size_t i=0;i<MAX_PAGES;i++){
        if(pages[i] != nullptr){
            write_page(i);
            delete pages[i];
            pages[i]=nullptr;
        }
    }
    file.close();
}
