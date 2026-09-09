#include "random.h"
#include "spelldata.h"

#define MAX_BTNS 15
#define MAX_LABELS 15
#define MAX_UIVALUES 35
#define MAX_STATICSPRITES 15
#define MAX_SPELLS 30
#define MAX_SCREENS 6

#define SCREEN_TITLE_ID 0
#define SCREEN_SETTINGS_ID 1
#define SCREEN_DRAFT_WEAP_ID 2
#define SCREEN_DRAFT_SPELLS_ID 3
#define SCREEN_COMBAT_ID 4

struct ui_button
{
    int x;
    int y;
    int w;
    int h;
    int hover_state;
    int click_state; // 1=primed
    String_View label;
    void (*cbk)();
};

struct ui_staticsprite
{
    int x;
    int y;
    const uint32_t *sprite;
};

// for consts!
struct ui_label
{
    int x;
    int y;
    String_View label;
};

// non-consts (values)!
struct ui_value
{
    int x;
    int y;
    int value;
    int digits_used;
};

struct screen
{
    struct ui_button buttons[MAX_BTNS];
    int n_buttons;
    struct ui_label labels[MAX_LABELS];
    int n_labels;
    struct ui_value values[MAX_UIVALUES];
    int n_values;

    struct ui_staticsprite staticsprites[MAX_STATICSPRITES];
    int n_staticsprites;
    struct spellobject spellobjs[MAX_SPELLS];
    int n_spellobjs;
};
extern struct screen all_screens[MAX_SCREENS];

void _add_spellobj_to_screen(struct screen *target_scr,
                             int x, int y, const SpellInfo *info);

extern XorShift32RNG rng;
extern int CURR_SCREEN;


