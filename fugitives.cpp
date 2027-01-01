#include "fugitives.h"

namespace fugitives {

// Forward declartion. C-Style c++ that avoids oop all together
void give_stats(struct stats *s);

void increase_stats(struct stats *s, uint16_t current_level);

// Mutates data in place in memory.
void give_stats(struct stats *s) {

  switch (s->types) {
  case (fugitive_types::CROOK):
    s->types = fugitive_types::CROOK;
    s->endurance = 100;
    s->health = 90;
    s->name = "Crook";
    s->stealth = 5;
    s->strength = 70;
    break;
  case (fugitive_types::CARTEL_BOSS):
    s->types = fugitive_types::CARTEL_BOSS;
    s->endurance = 50;
    s->health = 95;
    s->name = "Cartel_Boss";
    s->stealth = 5;
    s->strength = 100;
    break;
  case (fugitive_types::HACKER):
    s->types = fugitive_types::CROOK;
    s->endurance = 40;
    s->health = 80;
    s->name = "Crook";
    s->stealth = 100;
    s->strength = 70;
    break;
  }
}
void increase_stats(struct stats *s, uint16_t current_level) {}
} // namespace fugitives
