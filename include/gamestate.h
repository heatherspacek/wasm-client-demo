
#include "types.h"
typedef enum {
    INACTIVE = 0,
    QUEUED,
    DRAFT,
    COMBAT,
    SIDEBOARD,
} GamePhase ;

typedef struct {
    int n_drafted;
    int your_turn;
    GamePhase last_phase;
} GameState ;

typedef GameState (*GameFunc)(GameState);

GameFunc choose_gamefunc(GamePhase gp);
