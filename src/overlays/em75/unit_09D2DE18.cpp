/* unit_09D2DE18: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2DE18_em75.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_08864348(f32, UnkObj_A_80 *, s32);
void func_09D26158_em75(Unk089BB69C *o, s16 a1, s32 a2);

void func_09D2DE18_em75(Unk089BB69C *o, s32 kind) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09AC5228(o, 0x34, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228(o, 0x39, 0, 0);
        }
        break;
    case 2:
        switch (kind) {
        case 0:
            if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                o->unk1D5++;
                func_09D26158_em75(o, 0, 0);
            }
            break;
        case 1:
            if (func_08864348(92.0f, &o->unk80, 0)) {
                o->vfunc_88(3, 0x52, 4);
            }
            break;
        case 2:
            if (func_08864348(92.0f, &o->unk80, 0)) {
                o->vfunc_88(3, 0x35, 4);
            }
            break;
        case 3:
            if (func_08864348(92.0f, &o->unk80, 0)) {
                o->vfunc_88(3, 0x3A, 4);
            }
            break;
        }
        break;
    case 3:
        switch (kind) {
        case 1:
            if ((s32)(o->unk6DB != 0) == 1) {
                o->vfunc_88(3, 0x52, 4);
            }
            break;
        case 2:
            if ((s32)(o->unk6DB != 0) == 1) {
                o->vfunc_88(3, 0x35, 4);
            }
            break;
        case 3:
            if ((s32)(o->unk6DB != 0) == 1) {
                o->vfunc_88(3, 0x3A, 4);
            }
            break;
        }
        break;
    }
}
}
