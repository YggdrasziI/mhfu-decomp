/* unit_088C7184: 0x088C7184-0x088C7424 (ULES01213)
 *
 * Bounds (hypothesis): the first five functions of the text_088C7184 asm
 * piece, after unit_088C7130; func_088C7424 and func_088C75D4 (VFPU) follow.
 *
 * C++: virtual calls. func_088C7280 and func_088C7298 end with a jump through
 * the vtable (`jr $t9`): `#pragma exceptions off` (notes/MATCHING.md).
 * func_088C722C and func_088C72B0 are optimized for speed (loops rotated
 * behind a guard; notes/COMPILER.md, "Speed and space").
 * Unlinks a node of the list of unit_088C7130 and frees it; looks up a 16-bit
 * key in a table; finds the 0x34-byte area record that contains a point.
 */

#include "unk_stage.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct VecI {
    f32 x;
    f32 y;
    f32 z;
    s32 w;
} VecI;

typedef struct Table {
    s32 count;
    u16 *keys;
} Table;

extern "C" {

extern Table D_09CE4708[];
extern void func_08859C40(void *, void *);
extern s32 func_09C36758(VecI *, VecI *, VecI *, f32, f32);

void func_088C7184(Unk09A4F060 *arg0, Unk089BACBC *arg1) {
    Unk089BACBC *next;

    next = arg1->unk14;
    if (arg0->unkA2E0 == arg1) {
        arg0->unkA2E0 = next;
        if (next != 0) {
            next->unk10 = 0;
        }
    } else if (next == 0) {
        arg1->unk10->unk14 = next;
    } else {
        arg1->unk10->unk14 = next;
        arg1->unk14->unk10 = arg1->unk10;
    }
    delete arg1;
    func_08859C40(&arg0->unkA28C, arg1);
}

#pragma optimize_for_size off
u16 func_088C722C(Unk09A4F060 *arg0, s32 arg1, u16 arg2) {
    s32 i;

    for (i = 0; i < D_09CE4708[arg1].count; i++) {
        if (D_09CE4708[arg1].keys[i] == arg2) {
            return i;
        }
    }
    return 0xFFFF;
}

#pragma optimize_for_size reset
Unk09A4F060_0_30 *func_088C7280(Unk09A4F060 *arg0) {
    return arg0->unk0->vfunc_2C(arg0->unk284);
}

s8 func_088C7298(Unk09A4F060 *arg0) {
    return arg0->unk0->vfunc_30(arg0->unk284);
}

#pragma optimize_for_size off
Unk09A4F060_0_30 *func_088C72B0(Unk09A4F060 *arg0, VecI *arg1) {
    Unk09A4F060_0_30 *a;
    s8 i;
    VecI v1;
    VecI v2;
    f32 dx;
    f32 dz;

    if ((a = func_088C7280(arg0)) == 0) {
        return 0;
    }
    for (i = 0; i < func_088C7298(arg0); i++, a++) {
        if (arg1->y >= a->unk8 && arg1->y < a->unk8 + a->unk14) {
            switch (a->unk2) {
            case 0:
                dx = arg1->x - a->unk4;
                dz = arg1->z - a->unkC;
                if (dx * dx + dz * dz <= a->unk10 * a->unk10) {
                    return a;
                }
                break;
            case 1:
                v1.x = a->unk4;
                v1.y = a->unk8;
                v1.z = a->unkC;
                v1.w = 0;
                v2.x = a->unk18;
                v2.y = a->unk1C;
                v2.z = a->unk20;
                v2.w = 0;
                if (func_09C36758(arg1, &v1, &v2, a->unk14, a->unk10) != 0) {
                    return a;
                }
                break;
            }
        }
    }
    return 0;
}

}
