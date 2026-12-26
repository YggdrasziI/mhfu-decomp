/* unit_09AEBE00: 0x09AEBE00-0x09AEBEB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEBE00_game_task.
 */
#include "unk_objects.h"

/* func_09AEBE00_game_task (game_task.ovl, ULES01213)
 *
 * Two-step state on the byte at +0x1D5: step 0 clears bit 1 of the word
 * at +0x410, sets +0x280 to 4, calls func_09AC5228_game_task(o, 0x79, 0, 0)
 * and func_08865E40, then stores +0x2A0 - +0x2A8 at +0x204; step 1 waits
 * for func_08864348(o + 0x80, 0, 10.0f), then advances and calls
 * func_09AE93E8_game_task.
 */
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09AE93E8_game_task(Unk09AC46B0 *);
void func_09AEBE00_game_task(Unk09AC46B0 *o);
}

void func_09AEBE00_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        o->unk280 = 4;
        func_09AC5228_game_task(o, 0x79, 0, 0);
        func_08865E40(o);
        o->unk200.y = o->unk2A0 - o->unk2A8;
        break;
    case 1:
        if (func_08864348(&o->unk80, 0, 10.0f)) {
            o->unk1D5 += 1;
            func_09AE93E8_game_task(o);
        }
        break;
    }
}
