/* unit_09AECE70: 0x09AECE70-0x09AECEF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AECE70_game_task.
 */
#include "unk_objects.h"

/* func_09AECE70_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

extern void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09AE93A8_game_task(Unk09AC46B0 *p);

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (((Ent *)p->unk80)[i].flags & 1) ? 1 : 0;
}

void func_09AECE70_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x24, 0, 0);
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09AE93A8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
