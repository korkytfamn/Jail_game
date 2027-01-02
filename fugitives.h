#pragma once

#include <cstdint>

#define XP_PER_LEVEL 100
#define MAX_LEVEL 100

// types of fugitives.
enum struct fugitive_types : uint8_t { CROOK = 0, CARTEL_BOSS = 1, HACKER = 2 };

// fugitive stats
struct stats {
  fugitive_types types;
  const char *name;
  uint8_t health;
  uint8_t endurance;
  uint8_t strength;
  uint8_t stealth;
};

enum inventory_type {
  INV_PANTS = 4,
  INV_SHIRT = 2,
  INV_BACKPACK = 32,
  INV_SWEATER = 2,
  INV_DUFFEL_BAG = 64
};

// inventory
struct inventory {
  uint32_t cash;
  uint16_t workers;
  uint8_t slots : 4;
  uint8_t ammo_mag : 4;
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

enum struct evidence_flags : uint32_t {
  EVIDENCE_NONE = 0,
  EVIDENCE_CAMERAS = 1 << 10,
  EVIDENCE_FINGERPRINT = 1 << 11,
  EVIDENCE_DOCUMENTS = 1 << 12,
  EVIDENCE_SHELL_CASINGS = 1 << 13,
  EVIDENCE_DNA = 1 << 14
};

// fugitive status
struct fugitive_status {
  // Those flags determine the statuses for the fugitive.
  heat_flags heat_flags;
  violence_flags violence_flags;
  evidence_flags evidence_flags;

  // Each one of those fields can be calculated.
  uint32_t heat;
  uint32_t violence;
  uint32_t paranoia;
  uint32_t sleep;
};

// Boolean conditions.
struct states {
  void (*ActionFN)();
  bool _is_dying;
  bool _has_family;
  bool _is_caught;
  bool _has_died;
  bool _mission_success;
  bool _mission_failed;
};
