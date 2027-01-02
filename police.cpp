#include "police.h"
#include "fugitives.h"

namespace cops {

// Forward declarations here.
bool check_radio(int seconds_passed, police_dispatch *radio);
bool on_gunshot(police_dispatch *radio, fugitive_status *st);
int on_cop_death(police_dispatch *radio, fugitive_status *st);

int cops_killed(fugitive_status *st, officer *officer);
int increase_cops(fugitive_status *st, police_dispatch *radio);
int decrease_cops(fugitive_status *st, police_dispatch *radio);

bool check_radio(int seconds_passed, police_dispatch *radio) {
  for (int i = 0; i > 15; ++i) {
    seconds_passed++;
    if (seconds_passed > 15 && radio->officer._heard_gunshots == false) {
      return *radio->radio_is_active = false;
    }
  }
  return *radio->radio_is_active = true;
}

bool on_gunshot(police_dispatch *radio, fugitive_status *st) {
  radio->description = "Suspect has fired a weapon. He is armed and dangerous";
  st->violence_flags = violence_flags::VIOLENCE_SHOT_AT_PD;
  return *radio->radio_is_active = true;
}
int on_cop_death(police_dispatch *radio, fugitive_status *st) {
  radio->description = "Suspect has killed a cop, increase cops";
  *radio->radio_is_active = true;

  return radio->officer.count - 1;
}

int cops_killed(fugitive_status *st, officer *officer) {
  st->evidence_flags = evidence_flags::EVIDENCE_SHELL_CASINGS;
  return officer->suspicion_level + 100;
  // TODO: Add a kill count here as well.
}
int increase_cops() {}
} // namespace cops
