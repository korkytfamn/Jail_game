#include "fugitives.h"
#include <cstdint>

namespace fugitives {

// Forward declartions. C-Style c++ that avoids oop all together
void give_stats(struct stats *s);
uint16_t calculate_stats(struct stats *s, uint16_t new_level);

// Mutates data in place in memory for criminal stats.
void give_stats(struct stats *s) {
  // Quick array bounds checking.
  if (!s)
    return;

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

// Update stats based on current level.
uint16_t calculate_stats(struct stats *s, uint16_t new_level) {
  return s->endurance && s->stealth && s->strength + (new_level * XP_PER_LEVEL);
}

bool mission_failed(struct states *state) {
  if (state->_is_caught || state->_has_died == true) {
    return state->_mission_failed = true;
  }
  return state->_mission_failed && state->_mission_success == false;
}
bool mission_success(struct states *state) {
  if (state->_is_caught && state->_has_died == false) {
    return state->_mission_success = true && state->_mission_failed == false;
  }
  return state->_mission_success && state->_mission_failed == false;
}

// TODO: Update fugitive statuses based on flags.
void update_fugitive_status(fugitive_status f_status, states *state) {
  switch (f_status.heat_flags) {
  case (heat_flags::HEAT_INVESTIGATION):
    state->_mission_failed = true;
    break;
  }
  switch (f_status.evidence_flags) {}
  switch (f_status.violence_flags) {}
}

} // namespace fugitives
