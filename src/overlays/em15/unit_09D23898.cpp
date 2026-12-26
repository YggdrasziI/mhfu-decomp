/* unit_09D23898: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23898_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1EBE8_em15(Unk089BBC84 *);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern void func_09D1E608_em15(Unk089BBC84 *, u8);
extern u8 func_09D1EB18_em15(Unk089BBC84 *);
void func_09D23898_em15(Unk089BBC84 *p, s32 mode);
}

void func_09D23898_em15(Unk089BBC84 *p, s32 mode) {
    s32 done = 0;
    f32 floor;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x6A, 0, 0);
        if (mode == 0) {
            func_09D1E608_em15(p, 0xE);
        } else {
            func_08865E40(p);
            p->unk240.z = 75.0f;
            p->unk240.y = 30.0f;
            p->unk250.y = -1.0f;
        }
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 78.0f)) {
            p->unk1D5 += 1;
            p->unk280 = 2;
            if (mode == 0) {
                func_09D1EB18_em15(p);
            } else {
                func_09AC8DE0(p, (char *)&p->unk1F0);
            }
        }
        break;
    case 2:
        if (mode == 0) {
            done = func_09D1EB18_em15(p);
        } else {
            func_09AC8DE0(p, (char *)&p->unk1F0);
            if (p->unk240.y < 0.0f) {
                done = 1;
            }
        }
        if (done != 0 && p->unk200.y <= p->unk2CC) {
            p->unk1D5 += 1;
            p->unk280 = 0;
            func_09AC5228(p, 0x6B, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EBE8_em15(p);
        }
        break;
    }
    floor = p->unk2CC;
    if (p->unk200.y < floor) {
        p->unk200.y = floor;
    }
}
