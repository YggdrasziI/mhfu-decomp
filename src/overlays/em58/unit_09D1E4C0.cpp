/* unit_09D1E4C0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E4C0_em58.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1E4C0_em58 (em58.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 3), state 2 turns +0x1F4 by 0x44 per call for +0x414 calls,
 * in the direction given by the argument (1 or 2). */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09B65808(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09B658B8(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);
extern void func_09D1B788_em58(Unk089BEF04 *p);
extern void func_09D216F8_em58(Unk089BEF04 *p, s8 a1, s32 a2, f32 f);
extern void func_09D217C8_em58(Unk089BEF04 *p);
extern void func_09D25E40_em58(Unk089BEF04 *ent);
void func_09D1E4C0_em58(Unk089BEF04 *p, s32 dir);
}

void func_09D1E4C0_em58(Unk089BEF04 *p, s32 dir) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk414 = 240;
        func_09AC5228(p, 0x28, 0, 0);
        break;
    case 1:
        if ((u8)func_08864348(94.0f, &p->unk80, 0) == 1) {
            func_09D25E40_em58(p);
        }
        if (func_08864408(130.0f, &p->unk80, 0)) {
            p->unk1D5 += 1;
            func_09B658B8(D_09C18FD0, p, 0, 0, 0, 0);
            func_09B65808(D_09C18FD0, p, 0x10);
        }
        break;
    case 2:
        switch ((s8)dir) {
        case 1:
            p->unk1F4 += 0x44;
            break;
        case 2:
            p->unk1F4 -= 0x44;
            break;
        }
        p->unk414 -= 1;
        if (p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x29, 0, 0);
            func_09D216F8_em58(p, 2, 0x2D, 10000.0f);
        }
        break;
    case 3:
        func_09D217C8_em58(p);
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1B788_em58(p);
        }
        break;
    }
}
