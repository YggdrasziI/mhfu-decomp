/* unit_09AB82F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB82F0_lobby_task.
 */
#include "unk_classes.h"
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

Unk089BB034::~Unk089BB034() {
    Ent *e;

    if (D_09D19760->unk19030.unk4 != 0) {
    for (e = (Ent *)D_09D19760->unk19030.unk0; e != 0; e = e->next) {
        if (e->owner != 0 && e->owner == (char *)this) {
            e->flags |= 2;
        }
    }
    }
}
