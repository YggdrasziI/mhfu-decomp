/* unit_09D32078: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D32078_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* State machine on the byte at +0x1D5 (cases 0-6, jump table), skipped when
 * func_09AD7EA8 resets the position. C++ for the virtual call at vtable +0x88. */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u8 func_09AD7EA8(Unk09AC46B0 *);
extern void func_09AC8EE0(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D23210_em75(Unk089BB69C *);
extern void func_09D26158_em75(Unk089BB69C *, s16, s32);
}

extern "C" void func_09D32078_em75(Unk089BB69C *p) {
    u8 st;

    p->unk4B4 = 5;
    p->unk35E = 5;
    if (func_09AD7EA8(p) == 1) {
        p->unk200.x = 9264.21f;
        p->unk200.y = 3.0f;
        p->unk200.z = 9992.87f;
        p->unk1F4 = 0xFA5;
        p->unk280 = 0;
        func_09AC8EE0(p, 0x33, 0, 0);
        p->vfunc_88(6, 0x99, 4);
        return;
    }
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk410 &= ~2;
        p->unk280 = 0;
        p->unk410 &= ~1;
        p->unk200.x = 13150.0f;
        p->unk200.y = 0.0f;
        p->unk200.z = 10200.0f;
        p->unk1F4 = 0x8E39;
        func_09AC8EE0(p, 0x5C, 0, 0);
        p->unk414 = 0xB4;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228(p, 0x54, 0, 0);
            p->unk200.x = 13500.0f;
            p->unk200.y = 0.0f;
            p->unk200.z = 11000.0f;
            p->unk1F4 = 0x8E39;
            func_09D23210_em75(p);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            p->unk1D6 = 5;
            func_09AC8EE0(p, 0x57, 0, 0);
            p->unk414 = 0xC6;
        }
        break;
    case 3:
        switch (p->unk1D6) {
        case 1:
            p->unk1F4 += 36.0f;
            break;
        case 2:
            p->unk1F4 += 103.5f;
            break;
        case 3:
            p->unk1F4 += 175.5f;
            break;
        case 4:
            p->unk1F4 += 216.0f;
            break;
        case 5:
            p->unk1F4 += 196.5f;
            break;
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (p->unk1D6 > 0) {
                p->unk1D6--;
            }
        }
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC8EE0(p, 0x5A, 0, 0);
            p->unk414 = 0x5A;
            p->unk200.x = 8400.0f;
            p->unk200.y = 0.0f;
            p->unk200.z = 7700.0f;
            p->unk1F4 = 0xFA5;
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0x63, 6, 0);
        }
        break;
    case 5:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0x33, 0, 0);
        }
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x163) == 1) {
            p->unk1D5++;
            p->unk4B4 = 0;
            p->unk35E = 0;
            p->unk410 |= 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
