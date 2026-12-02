#include <iostream>

class ItemId {
    std::string id;
    ItemId(std::string id) {
        if(id.length != 1) {
            throw std::invalid_argument("ItemId must be a single character");
        }
    }
    std::string getId();

}