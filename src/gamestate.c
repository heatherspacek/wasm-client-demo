#include "gamestate.h"
#include "js_log.h"
#include "timers.h"
#include "screens.h"
#include "drawing.h"

GameState gamefunc_inactive(GameState gs) {
    return gs;
}

void draft_timeout_cbk() {
    js_log_i(-27);
}

GameState gamefunc_draft(GameState gs) {
    static int last_seen_n_drafted = 0;

    // state transition handling.
    if (gs.last_phase == INACTIVE) {
        // INACTIVE --> DRAFT
        set_and_start_timer(30, draft_timeout_cbk, &Timer1);

        for (int i = 0; i < 5; i++)
        {
            const SpellInfo *spellptr = get_random_spell(&rng);
            _add_spellobj_to_screen(&all_screens[CURR_SCREEN], SCR_W_2_8 + 36 * all_screens[CURR_SCREEN].n_spellobjs, 150, spellptr);
        }
    }

    if (gs.your_turn) {

    }
    else {

    }

    gs.last_phase = DRAFT;
    return gs;
}

GameFunc gamefunc_queued = gamefunc_inactive;
// GameFunc gamefunc_draft = gamefunc_inactive;
GameFunc gamefunc_combat = gamefunc_inactive;
GameFunc gamefunc_sideboard = gamefunc_inactive;

GameFunc choose_gamefunc(GamePhase gp) {
    switch (gp) {
        case INACTIVE:
            return gamefunc_inactive;
        case QUEUED:
            return gamefunc_queued;
        case DRAFT:
            return gamefunc_draft;
        case COMBAT:
            return gamefunc_combat;
        case SIDEBOARD:
            return gamefunc_sideboard;
        default:
            return gamefunc_inactive;
    }
}
