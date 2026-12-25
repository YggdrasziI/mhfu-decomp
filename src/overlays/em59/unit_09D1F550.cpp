/* unit_09D1F550: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F550_em59.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1DFA8_em59(Unk09AC46B0 *p);
void func_09D1F550_em59(Unk09AC46B0 *p);
}

static inline s32 in_frames(Unk09AC46B0 *p, f32 a, f32 b) {
    if ((u8)func_08864408(a, &p->unk80, 0) != 0 && (u8)func_08864408(b, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09D1F550_em59(Unk09AC46B0 *p) {
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 7, 0, 0);
        break;
    case 1:
        if (in_frames(p, 44.0f, 90.0f)) {
            p->unk1F4 -= 0x590;
        }
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
