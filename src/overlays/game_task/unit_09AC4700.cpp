/* unit_09AC4700: 0x09AC4700-0x09AC47C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC4700_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

#pragma exceptions off

typedef int s32;

typedef struct Ent {
    char pad0[4];
    struct Ent *next; /* 0x4 */
    char pad8[4];
    void *owner; /* 0xC */
    char pad10[0x38];
    s32 flags; /* 0x48 */
} Ent;

extern "C" Unk09D19760 *D_09D19760_game_sub;

/* func_09AC4700_game_task: destructor of the monsters; if the word at D_09D19760_game_sub + 0x19034 is set, walks the list
 * at D_09D19760_game_sub + 0x19030 (next at 0x4) and sets bit 1 of the word at 0x48 of every entry whose 0xC field is this
 * object. */
Unk09AC46B0::~Unk09AC46B0() {
    Ent *e;
    void *o;

    if (D_09D19760_game_sub->unk19030.unk4 != 0) {
        e = (Ent *)D_09D19760_game_sub->unk19030.unk0;
        if (e != 0) {
            do {
                o = e->owner;
                if (o != 0 && o == this) {
                    e->flags |= 2;
                }
                e = e->next;
            } while (e != 0);
        }
    }
}
