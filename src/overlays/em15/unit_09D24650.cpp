/* unit_09D24650: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24650_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09C5B8E0(Unk09AC46B0 *, s32);
extern void func_09D1E608_em15(Unk089BBC84 *, u8);
extern u8 func_09D1EB18_em15(Unk089BBC84 *);
extern void func_09D1EBE8_em15(Unk089BBC84 *);
void func_09D24650_em15(Unk089BBC84 *p);
}

void func_09D24650_em15(Unk089BBC84 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x6A, 0, 0);
        func_09D1E608_em15(p, 0xE);
        break;
    case 1:
        if (func_08864408(&p->unk80, 0, 2.0f)) {
            p->unk1D5 += 1;
            func_09C5B8E0(p, 0xA);
        }
    case 2:
        if (func_08864348(&p->unk80, 0, 78.0f)) {
            p->unk1D5 += 1;
            p->unk280 = 2;
            func_09D1EB18_em15(p);
        }
        break;
    case 3:
        if (func_09D1EB18_em15(p) != 0 && p->unk200.y <= p->unk2CC) {
            p->unk1D5 += 1;
            p->unk280 = 0;
            func_09AC5228(p, 0x6B, 0, 0);
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EBE8_em15(p);
        }
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}
