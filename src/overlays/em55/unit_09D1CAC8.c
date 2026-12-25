/* unit_09D1CAC8: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CAC8_em55.
 * Same code as func_09AECE70_game_task (src/overlays/game_task/unit_09AECE70.c) with other symbols and constants.
 */
#include "unk_objects.h"

/* func_09D1CAC8_em55 (em55.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1B0F0_em55(Unk09AC46B0 *p);

static inline s32 is_set(UnkObj_A *p, s32 i) {
    return (((Ent *)p->unk80)[i].flags & 1) ? 1 : 0;
}

void func_09D1CAC8_em55(UnkObj_A *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228(p, 0x2A, 0, 0);
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09D1B0F0_em55((Unk09AC46B0 *)p);
        }
        break;
    }
}
