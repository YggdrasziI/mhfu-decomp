/* unit_09AEBA10: 0x09AEBA10-0x09AEBB10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEBA10_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AEBA10_game_task (game_task.ovl, ULES01213)
 *
 * Two-state update driven by the byte at +0x1D5. State 0 sets up fields
 * and calls the init helpers; state 1 counts down +0x414, advances the
 * angle at +0x1F4 and updates the sub-object at +0x790. Field names are
 * their offsets.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AE93E8_game_task(Unk09AC46B0 *);
extern void func_09ACF980_game_task(UnkObj_A *, u32 *, f32, f32);
extern void func_09AC8CF8_game_task(UnkObj_A *, u32 *);
extern void func_09AF1808_game_task(UnkObj_A *, f32);
void func_09AEBA10_game_task(Unk089BC26C *o);
}

void func_09AEBA10_game_task(Unk089BC26C *o) {
    Unk089BC26C_790 *p = &o->unk790;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        ((char *)o)[0x280] = 4;
        func_09AC5228_game_task((UnkObj_A *)o, 0x72, 0, 0);
        o->unk414 = 0x84;
        func_08865E40((UnkObj_A *)o);
        o->unk248 = 40.0f;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09AE93E8_game_task((Unk09AC46B0 *)(char *)o);
        }
        o->unk1F4 += 0x1F0;
        o->unk1F4 = *(u16 *)&o->unk1F4;
        func_09ACF980_game_task((UnkObj_A *)o, (u32 *)&p->unk20, 0.0f, 0.0f);
        p->unk24 = o->unk1F4;
        p->unk28 = 0;
        func_09AC8CF8_game_task((UnkObj_A *)o, (u32 *)&p->unk20);
        func_09AF1808_game_task((UnkObj_A *)o, 8.0f);
        break;
    }
}
