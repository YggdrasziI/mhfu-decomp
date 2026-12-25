/* unit_09B19CE8: 0x09B19CE8-0x09B19E70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B19CE8_game_task.
 */
#include "unk_objects.h"

/* func_09B19CE8_game_task (game_task.ovl, ULES01213): steps the byte state
 * at 0x1D5 (states 0 to 2) with a record at 0x790 holding an angle vector
 * at 0x20; state 2 turns the word at 0x1F4 by -0x2AA until
 * func_08864408 succeeds, then advances and calls the virtual slot 0x88
 * with (0, 6, 0) unless bit 0 of the half-word at 0xBC is set. C++ for
 * the virtual call; speed setting for the float constants stored as
 * lui/ori bit patterns.
 */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct IVec {
    s32 x, y, z;
} IVec;

struct Arg { /* record at 0x790 */
    char pad00[0x20];
    IVec ang; /* 0x20 */
};

extern "C" {

void func_08865E40(Unk09AC46B0 *p);
u8 func_08864408(f32, UnkObj_A_80 *, s32);
void func_09ABAEF0_game_task(Unk09AC46B0 *p);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, IVec *ang);

void func_09B19CE8_game_task(Unk09AC46B0 *p) {
    Arg *a = (Arg *)(p->unk790);

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_09AC5228_game_task(p, 0x25, 0, 0);
        a->ang.x = 0;
        a->ang.y = (p->unk1F4 - 0x4000) & 0xFFFF;
        a->ang.z = 0;
        func_08865E40(p);
        p->unk244 = 23.35f;
        p->unk248 = -27.0f;
        p->unk254 = -2.0f;
        func_09ABAEF0_game_task(p);
        break;
    case 1:
        if (func_08864408(10.0f, &p->unk80, 0)) {
            p->unk280 = 2;
            func_09AC8DE0_game_task(p, &a->ang);
            if (p->unk204 <= p->unk2CC) {
                p->unk1D5++;
                p->unk280 = 0;
                func_09AC5228_game_task(p, 0x26, 0, 0);
            }
        }
        break;
    case 2:
        if (!func_08864408(26.0f, &p->unk80, 0)) {
            p->unk1F4 -= 0x2AA;
        }
        if (((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            p->vfunc_88(0, 6, 0);
        }
        break;
    }
}

}
