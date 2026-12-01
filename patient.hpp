#pragma once

#include <memory>
#include <vector>
#include <string>

#include "DialogueMode.hpp"
#include "PlayMode.hpp"

struct Regret_Item{
    // true if the item has been collected
    bool collected;
};

struct Patient{
    Patient(std::string name, int room_num);
    ~Patient();

    // Pointer to this patient's dialogue mode
    // To keep the dialogue state
    // After player starts dialogue with someone else
    std::shared_ptr< DialogueMode >dialogue;

    // This is the index of the room in room maps
    int room_num = 0;

    std::shared_ptr< PlayMode >room;

    // Basic info
    std::string name = " ";
    // list of items player can collect to lower difficulty
    Regret_Item regret_item; 
    int difficulty = 5; // current sould capture difficulty
};
