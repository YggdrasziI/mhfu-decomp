/* unit_09AEFB60: 0x09AEFB60-0x09AEFDF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEFB60_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_quest.h"

/* func_09AEFB60_game_task: state machine on the byte at +0x1D5 (states 0
 * to 3 and 0x63), timer at +0x414. C++ for the virtual call. */

#pragma exceptions off
/* func_09D25918_em14: same shape as func_09D256C0_em14, one more state. */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

void func_09AC92B0(Unk09AC46B0 *o, s32 a, s32 b);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
s32 func_09AC93D8(Unk09AC46B0 *o);
s32 func_09AC9558(Unk09AC46B0 *o);
u8 func_0886A3AC(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09AC9608(Unk09AC46B0 *o);
u8 func_09D1F9A8_em14(Unk09AC46B0 *o);

void func_09D25918_em14(Unk089BBD80 *o) {
    u8 st;

    o->unk2BA = 5;
    func_09AC92B0(o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        if (func_09D1F9A8_em14(o) == 1) {
            func_0886AB7C(D_08A62C7C, o);
            o->unk280 = 3;
            o->unk1D5++;
            func_09AC5228(o, 0x61, 0, 0);
        } else {
            o->unk280 = 4;
            if (o->unk324[0] != 0x451) {
                func_09AC5228(o, 0x69, 0, 0);
            }
        }
        o->unk410 &= ~2;
        break;
    case 1:
        if (o->unk80.unk10[0].unk2E != 0) {
            o->unk280 = 4;
        } else {
            o->unk280 = 3;
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk280 = 3;
        func_0886AB7C(D_08A62C7C, o);
        o->unk1D5++;
        func_09AC5228(o, 0x61, 0, 0);
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk414 = 0x708;
        o->unk1D5++;
        func_09AC93D8(o);
        o->unk410 &= ~1;
        break;
    case 3:
        func_09AC9558(o);
        if (!func_0886A3AC(D_08A62C7C, o)) break;
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 0x96;
            func_09AC9608(o);
        }
        break;
    case 4:
        if (o->unk414 > 0) {
            o->unk414--;
        }
        if (o->unk414 <= 0) {
            if (o->unk6DB != 0) {
                o->vfunc_88(5, 3, 4);
            }
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 150.0f));
        }
        break;
    }
}
}
