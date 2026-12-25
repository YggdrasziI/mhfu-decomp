/* unit_09D1B9F0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B9F0_em58.
 * Same code as func_09AECE70_game_task (src/overlays/game_task/unit_09AECE70.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1B9F0_em58 (em58.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1B748_em58(Unk089BEF04 *p);
void func_09D1B9F0_em58(Unk089BEF04 *p);
}

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (p->unk80.unk10[i].unk2C & 1) ? 1 : 0;
}

void func_09D1B9F0_em58(Unk089BEF04 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228(p, 0x7, 0, 0);
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09D1B748_em58(p);
        }
        break;
    }
}
