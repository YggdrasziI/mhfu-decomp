/* unit_09AEFDF8: 0x09AEFDF8-0x09AF0058, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEFDF8_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09AEFDF8_game_task: state machine on the byte at +0x1D5.
 * C++ for the virtual call at vtable +0x88. */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;

extern "C" {
s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, s16 b);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
s32 func_09AC9558_game_task(Unk09AC46B0 *o);
u8 func_0886A3AC(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09AC9608_game_task(Unk09AC46B0 *o);
s32 func_09AE9430_game_task(Unk09AC46B0 *o, s32 i);

void func_09AEFDF8_game_task(Unk09AC46B0 *o) {
    u8 state;

    if (o->unk1E8 == 0x22) {
        o->unk35E = 10;
    }
    o->unk2BA = 10;
    func_09AC92B0_game_task(o, 0, 0);
    state = o->unk1D5;
    switch (state) {
    case 0:
        o->unk1D5 = state + 1;
        func_09AC5228_game_task(o, 0x61, 0, 0);
        o->unk410 &= ~2;
        o->unk280 = 3;
        func_0886AB7C(D_08A62C7C, o);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = state + 1;
            if (o->unk1E8 == 8) {
                o->unk414 = 0x708;
            } else {
                o->unk414 = 0x384;
            }
            func_09AC93D8_game_task(o);
            o->unk410 &= ~1;
        }
        break;
    case 2:
        func_09AC9558_game_task(o);
        if (o->unk1E8 == 8 && !func_0886A3AC(D_08A62C7C, o)) {
            break;
        }
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC9608_game_task(o);
            o->unk414 = 0x96;
        }
        break;
    case 3:
        if (o->unk414 > 0) {
            o->unk414--;
        }
        if (o->unk414 <= 0) {
            if (o->unk6DB != 0) {
                o->vfunc_88(5, 4, 4);
            }
        } else {
            o->unk230 = (u32)((f32)o->unk414 / 150.0f * 255.0f);
        }
        break;
    case 0x63:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk280 = 0;
            func_09AE9430_game_task(o, 0xFF);
            o->unk460 = o->unk298;
            o->unk461 = o->unk299;
        }
        break;
    }
}
}
