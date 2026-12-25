/* unit_09D24D80: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24D80_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef float f32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);
void func_09D1EBE8_em15(Unk089BBC84 *o);

void func_09D24D80_em15(Unk089BBC84 *o, u8 kind) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09ABAEF0(o);
        if ((kind & 1) == 0) {
            func_09AC5228(o, 0x4A, 0, 0);
        } else {
            func_09AC5228(o, 0x45, 0, 0);
        }
        switch (kind) {
        case 2:
        case 3:
            func_09C97120(o, 1, 0x22, 150.0f, 3.0f, (s32)(o->unk414 + o->unk80.unk10[0].unkC / 2.0f));
            break;
        }
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            if ((kind & 1) == 0) {
                func_09AC5228(o, 0x4B, 0, 0);
            } else {
                func_09AC5228(o, 0x46, 0, 0);
            }
            switch (kind) {
            case 2:
            case 3:
                break;
            case 0:
            case 1:
            default:
                o->unk414 = 0x78;
                break;
            }
        }
        break;
    case 2:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            if ((kind & 1) == 0) {
                func_09AC5228(o, 0x48, 0, 0);
            } else {
                func_09AC5228(o, 0x47, 0, 0);
            }
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk460 = o->unk298;
            o->unk461 = o->unk299;
            switch (kind) {
            case 2:
            case 3:
                o->unk1D5++;
                o->vfunc_88(0, 0x22, 4);
                break;
            default:
                func_09D1EBE8_em15(o);
                break;
            }
        }
        break;
    case 4:
        if (o->unk6DB) {
            o->vfunc_88(0, 0x22, 4);
        }
        break;
    }
}
}
