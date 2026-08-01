#ifndef ENTITY_HPP
#define ENTITY_HPP

#pragma pack(push,1)

struct PlayerRecord {
    int id;
    char username[32];
    char email[255];
};

#pragma pack(pop)

#endif