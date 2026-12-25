/* unit_09D2E228: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E228_em75.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09B66378(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, f32, f32, u16, s32);
extern void func_09D26158_em75(Unk09AC46B0 *, s16, s32);
void func_09D2E228_em75(Unk089BB69C *p, s32 kind, s32 wide, s32 a3);
}

static inline s32 is_busy(Unk09AC46B0 *o) {
    return (o->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09D2E228_em75(Unk089BB69C *p, s32 kind, s32 wide, s32 a3) {
    s32 pitch;
    u16 ang;
    s32 i;
    s32 n;
    Unk089BB69C_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        switch (a3) {
        case 0:
        default:
            func_09AC5228((UnkObj_A *)p, 0x69, 0, 0);
            break;
        case 1:
            func_09AC5228((UnkObj_A *)p, 0x69, 6, 0);
            break;
        }
        break;
    case 1:
        if (wide == 0) {
            if ((u8)func_08864348(44.0f, &p->unk80, 0) != 0) {
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 0x6A, 4, 0);
            }
        } else {
            if ((u8)func_08864348(98.0f, &p->unk80, 0) == 1) {
                q->unk9 = 1;
            }
            if (!is_busy(p)) {
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 0x6A, 0, 0);
            }
        }
        break;
    case 2:
        if ((u8)func_08864348(46.0f, &p->unk80, 0) == 1) {
            switch (kind) {
            case 0:
                pitch = 0x2AAB;
                break;
            case 1:
                pitch = 0x1C72;
                break;
            case 2:
                pitch = 0xE39;
                break;
            case 3:
                pitch = 0x71C;
                break;
            case 4:
                pitch = 0x38E;
                break;
            }
            if (wide == 0) {
                ang = 0xF1C7;
                n = 3;
            } else {
                ang = 0xE38E;
                n = 5;
            }
            for (i = 0; i < n; i++) {
                func_09B66378(D_09C18FD0, p, 0x2C, 3, pitch, 1.0f, 1.3f, ang, (u8)(i % 3));
                ang += 0xE39;
            }
        }
        if (!is_busy(p)) {
            p->unk1D5 += 1;
            func_09D26158_em75((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
