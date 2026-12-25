/* unit_09B12D80: 0x09B12D80-0x09B12F98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B12D80_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B12D80_game_task: state machine on the byte at +0x1D5. Step 1
 * clamps +0x204 against +0x2CC, turns the angle at +0x1F4 by 0xA0 in the
 * direction given by the second argument, and moves on when bit 0 of the
 * halfword at +0xBC is clear. Names and structures are hypotheses read
 * from the code.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_08865E40(UnkObj_A *);
extern void func_08865E94(UnkObj_A *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09AADFC8_game_task(Unk09AC46B0 *);
extern void func_09B64480_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09ACB610_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);

void func_09B12D80_game_task(Unk09AC46B0 *o, s8 dir)
{
    f32 y;
    f32 lo;

    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        o->unk280 = 2;
    case 1:
        func_08865E94((UnkObj_A *)o);
        lo = o->unk2CC;
        y = o->unk204;
        if (y <= lo) {
            o->unk204 = lo;
        } else if (y > lo + 1000.0f) {
            o->unk204 = y - 20.0f;
        }
        if (func_08864408(96.0f, &o->unk80, 0)) {
            if (dir == 0) {
                o->unk1F4 += 0xA0;
            } else {
                o->unk1F4 -= 0xA0;
            }
        }
        if (func_08864348(126.0f, &o->unk80, 0)) {
            func_09AADFC8_game_task(o);
            func_09B64480_game_task(D_09C18FD0_game_task, o, 0x15);
            func_09ACB610_game_task((UnkObj_A *)o, 0xF, 0, 0);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (o->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)o, 0x1F, 0, 0);
            o->unk414 = 1;
        }
        break;
    case 2:
        if (dir == 0) {
            o->unk1F4 += 0xA0;
        } else {
            o->unk1F4 -= 0xA0;
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (--o->unk414 <= 0) {
                (o->unk1D5)++;
                func_09AC5228_game_task((UnkObj_A *)o, 0x20, 0, 0);
            }
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_08865E40((UnkObj_A *)o);
            func_09B0FF38_game_task((Unk09AC46B0 *)(char *)o);
        }
        break;
    }
}
