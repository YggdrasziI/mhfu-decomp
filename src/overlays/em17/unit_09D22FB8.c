/* unit_09D22FB8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22FB8_em17.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"

/* func_09D22FB8_em17: three-state machine on the u8 at +0x1D5; arg1 selects
 * the shot and the effect. */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0;
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09B64AA0(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09C8A430(f32, UnkObj_A *, s32, s32);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);
extern void func_09D2BDA8_em17(Unk09AC46B0 *);

static inline s32 window(Unk09AC46B0 *p, f32 a, f32 b) {
    s32 r;
    if (func_08864408(a, &p->unk80, 0) != 0 && func_08864408(b, &p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09D22FB8_em17(Unk09AC46B0 *p, s32 kind) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        p->unk414 = 0x78;
        func_09AC5228((UnkObj_A *)p, 0x6F, 0, 0);
        break;
    case 1:
        if (func_08864348(196.0f, &p->unk80, 0)) {
            switch ((s16)kind) {
            case 0:
            default:
                func_09B64AA0(D_09C18FD0, p, 0xE);
                break;
            case 1:
                func_09B64AA0(D_09C18FD0, p, 0xC);
                break;
            case 2:
                func_09B64AA0(D_09C18FD0, p, 0x1F);
                break;
            case 3:
                func_09B64AA0(D_09C18FD0, p, 0x22);
                break;
            case 4:
                func_09B64AA0(D_09C18FD0, p, 0x23);
                break;
            }
        }
        if (func_08864408(124.0f, &p->unk80, 0) && D_089CC438->unk1C % 24 == 0) {
            switch ((s16)kind) {
            case 0:
            default:
                func_09C8A430(p->unk220, (UnkObj_A *)p, 0x1D, 0);
                break;
            case 1:
                func_09C8A430(p->unk220, (UnkObj_A *)p, 0x1D, 1);
                break;
            case 2:
            case 3:
                func_09C8A430(1.1f * p->unk220, (UnkObj_A *)p, 0x1D, 2);
                break;
            case 4:
                func_09C8A430(p->unk220, (UnkObj_A *)p, 0x1D, 3);
                if (window(p, 124.0f, 172.0f)) {
                    func_09D2BDA8_em17(p);
                }
                break;
            }
        }
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x71, 0, 0);
        }
        break;
    case 2:
        if (!func_08864408(50.0f, &p->unk80, 0) && D_089CC438->unk1C % 24 == 0) {
            switch ((s16)kind) {
            case 0:
                func_09C8A430(p->unk220, (UnkObj_A *)p, 0x1D, 0);
                break;
            case 1:
                func_09C8A430(p->unk220, (UnkObj_A *)p, 0x1D, 1);
                break;
            case 2:
            case 3:
                func_09C8A430(1.1f * p->unk220, (UnkObj_A *)p, 0x1D, 2);
                break;
            case 4:
                func_09C8A430(p->unk220, (UnkObj_A *)p, 0x1D, 3);
                break;
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
