VAR diary = false
VAR soul_collected = false
VAR speaker = "Someone"
VAR battle_difficulty = 3

=== abigail ===
    ~ speaker = "Notebook"

    { diary:
        DIARY CONTENTS:
        This hurts! # pause
    }
    ~ speaker = "Abigail"

    * "It is time." 
      "Time...? But I'm can't!"
      "I havent finished my dissertation."
      "I... I must finish. # battle
    ~ soul_collected = true
    -> END