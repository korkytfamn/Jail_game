#pragma once

#include <cstdint>

#include "fugitives.h"

#define GUNSHOT_HEARING_RANGE_X 100
#define GUNSHOT_HEARING_RANGE_Y 100

// Types of police
enum police_types {
  POLICE_PATROL = 0,
  POLICE_STATE_TROOPER = 1,
  POLICE_CAMERAS = 2,
  POLICE_FBI = 3,
  POLICE_SWAT = 4
};

struct suspect_location {
  int x;
  int y;
};

// Officer has its own fields.
struct officer {
  heat_flags suspect_heat_flags;
  violence_flags suspect_violence_flags;
  evidence_flags suspect_evidence_flags;

  police_types police_types;
  suspect_location *last_seen;
  int x;
  int y;
  int count;
  uint16_t suspicion_level;
  bool _heard_gunshots;
};

// Police dispatch. Holds description and states.
struct police_dispatch {
  officer officer;
  const char *description;
  bool *radio_is_active;
  uint32_t flags;
};
