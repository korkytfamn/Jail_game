#pragma once

#include <cstdint>

#define XP_PER_LEVEL 100
#define MAX_LEVEL 100
#define CROOK_MULT 2.8f
#define CARTEL_BOSS_MULT 2.6f
#define HACKER_MULT 3.2f

// types of fugitives.
enum struct fugitive_types { CROOK = 0, CARTEL_BOSS = 1, HACKER = 2 };

// fugitive stats
struct stats {
  fugitive_types types;
  const char *name;
  uint8_t health;
  uint8_t endurance;
  uint8_t strength;
  uint8_t stealth;
};

// game status
struct status {
  uint16_t heat;
  uint16_t violence;
  uint16_t paranoia;
  uint16_t sleep;
};

/*
Flags that determine heat and violence levels
depending on a mix of conditions.
*/

enum struct heat_flags : uint32_t {
  HEAT_NONE = 0,
  HEAT_INVESTIGATION = 1 << 0,
  HEAT_EVIDENCE = 1 << 1,
  HEAT_WANTED_BOUNTY = 1 << 2,
  HEAT_MOST_WANTED = 1 << 3,
  HEAT_NEWS = 1 << 4
};

enum struct violence_flags : uint32_t {
  VIOLENCE_NONE = 0,
  VIOLENCE_SHOT_AT_PD = 1 << 5,
  VIOLENCE_KILLED = 1 << 6,
  VIOLENCE_HACKED_TERMINAL = 1 << 7,
  VIOLENCE_ROBBED_PEOPLE = 1 << 8,
  VIOLENCE_ROBBED_MONEY = 1 << 9
};
