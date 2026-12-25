/* unit_09AEBC10: 0x09AEBC10-0x09AEBE00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEBC10_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_camera.h"

/* func_09AEBC10_game_task (game_task.ovl, ULES01213): steps the byte state
 * at 0x1D5 (states 0 to 3) with a flag argument; states 2 and 3 snap the
 * float at 0x204 to the one at 0x2CC and call the virtual slot 0x88 with
 * (0, 4, 4). C++ for the virtual call.
 */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef struct IVec {
    s32 x, y, z;
} IVec;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;

void func_08865E40(Unk09AC46B0 *p);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC8CF8_game_task(Unk09AC46B0 *o, IVec *ang);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, IVec *ang);
void func_09AF18D8_game_task(Unk09AC46B0 *o, f32 f);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);

void func_09AEBC10_game_task(Unk09AC46B0 *p, s32 flag) {
    Unk089BC26C_790 *sub;

    sub = (Unk089BC26C_790 *)p->unk790;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        p->unk280 = 4;
        func_08865E40(p);
        func_09AC5228_game_task(p, 0x77, 0, 0);
        p->unk244 = 132.0f;
        p->unk248 = 60.0f;
        sub->unk20 = 0;
        sub->unk28 = 0;
        break;
    case 1:
        sub->unk24 = p->unk1F4;
        func_09AC8CF8_game_task(p, (IVec *)&sub->unk20);
        if (p->unk204 >= p->unk2A0 - p->unk2A8) {
            p->unk1D5++;
            p->unk280 = 2;
            if (flag == 0) {
                p->unk244 = 50.0f;
            }
            p->unk254 = -5.0f;
            func_09AF18D8_game_task(p, 8.0f);
            func_08812F90(D_089CBBE4, 3, p);
        }
        break;
    case 2:
        sub->unk24 = p->unk1F4;
        func_09AC8DE0_game_task(p, (IVec *)&sub->unk20);
        if (p->unk244 < 0.0f && p->unk204 < p->unk2CC) {
            p->unk1D5++;
            p->unk204 = p->unk2CC;
            p->vfunc_88(0, 4, 4);
            func_09AF18D8_game_task(p, 8.0f);
        }
        break;
    case 3:
        if (p->unk6DB) {
            p->unk204 = p->unk2CC;
            p->vfunc_88(0, 4, 4);
        }
        break;
    }
}
}
