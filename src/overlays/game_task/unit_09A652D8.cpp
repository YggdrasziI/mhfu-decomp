/* unit_09A652D8: 0x09A652D8-0x09A65398, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A652D8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

#pragma optimize_for_size off
#pragma exceptions off

typedef int s32;

typedef struct Ent {
    char pad0[4];
    struct Ent *next;
    char pad8[4];
    char *owner;
    char pad10[0x38];
    s32 flags;
} Ent;

extern "C" Unk09D19760 *D_09D19760;

/* func_09A652D8_game_task: destructor of the character of game_task. */
Unk09A652A0::~Unk09A652A0() {
    Ent *e;

    if (D_09D19760->unk19030.unk4 != 0) {
        for (e = (Ent *)D_09D19760->unk19030.unk0; e != 0; e = e->next) {
            if (e->owner != 0 && e->owner == (char *)this) {
                e->flags |= 2;
            }
        }
    }
}
