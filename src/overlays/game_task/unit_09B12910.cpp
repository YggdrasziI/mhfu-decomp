/* unit_09B12910: 0x09B12910-0x09B12AB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B12910_game_task.
 */

/* func_09B12910_game_task (game_task.ovl, ULES01213): steps the byte state
 * at 0x1D5 (states 0 to 3), turning the angle vector at 0x790 + 0x30 by
 * +/-0x38E per frame for a 0x48-frame countdown at 0x414, calls the virtual
 * slot 0x88 with (3, 6, 4), then raises the float at 0x204 to the one at
 * 0x2CC. C++ for the virtual call.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef struct IVec {
    s32 x, y, z;
} IVec;

extern "C" {

void func_08865E40(Unk09AC46B0 *p);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ACB610_game_task(Unk09AC46B0 *o, s32 a1, s32 a2, s32 a3);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, IVec *ang);

void func_09B12910_game_task(Unk09AC46B0 *p) {
    Unk089BC854_790 *sub;

    sub = (Unk089BC854_790 *)p->unk790;
    switch (p->unk1D5) {
    case 0:
        p->unk280 = 2;
        p->unk1D5++;
        func_08865E40(p);
        func_09AC5228_game_task(p, 1, 0, 0);
        p->unk414 = 0x48;
        sub->unk30 = 0;
        sub->unk34 = p->unk1F4;
        sub->unk38 = 0;
        func_08865E40(p);
        p->unk244 = 10.0f;
        break;
    case 1:
        if (p->unk414 == 0x47) {
            func_09ACB610_game_task(p, 0xE, 0, 0);
        }
        func_09AC8DE0_game_task(p, (IVec *)&sub->unk30);
        sub->unk38 += 0x38E;
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk414 = 0x48;
        }
        break;
    case 2:
        func_09AC8DE0_game_task(p, (IVec *)&sub->unk30);
        sub->unk38 -= 0x38E;
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->vfunc_88(3, 6, 4);
        }
        break;
    case 3:
        if (p->unk6DB) {
            p->vfunc_88(3, 6, 4);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}

}
