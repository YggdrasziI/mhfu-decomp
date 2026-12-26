/* unit_09D22B00: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22B00_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22B00_em15: byte state machine at +0x1D5 (states 0 to 3): waits for
 * frame 112, rises with a decreasing speed up to the height at +0x2A0.
 * Descriptions are hypotheses read from the code. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern void func_09D1EC28_em15(Unk089BBC84 *);
extern void func_09D27C00_em15(Unk089BBC84 *);
void func_09D22B00_em15(Unk089BBC84 *p, s32 arg1);
}

void func_09D22B00_em15(Unk089BBC84 *p, s32 arg1) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228(p, 0x68, 0, 0);
        p->unk280 = 0;
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 112.0f)) {
            p->unk1D5 += 1;
            p->unk280 = 2;
            func_08865E40(p);
            p->unk240.y = 100.0f;
            p->unk250.y = -5.0f;
            if (arg1 == 1) {
                p->unk240.z = 100.0f;
            }
            func_09D27C00_em15(p);
        }
        break;
    case 2:
        func_09AC8DE0(p, (char *)&p->unk1F0);
        if (p->unk240.y < 50.0f) {
            p->unk240.y = 50.0f;
            p->unk250.y = 0.0f;
        }
        if (p->unk200.y > p->unk2A0 - 580.0f) {
            p->unk1D5 += 1;
            p->unk200.y = p->unk2A0;
            func_09AC5228(p, 0x76, 0, 0);
            p->unk529 = 5;
        }
        break;
    case 3:
        p->unk529 = 5;
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EC28_em15(p);
        }
        break;
    }
}
