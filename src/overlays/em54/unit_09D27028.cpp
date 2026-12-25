/* unit_09D27028: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27028_em54.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D211F8_em54(Unk09AC46B0 *, s32, s32);
void func_09D27028_em54(Unk09AC46B0 *p, s32 side);
}

static inline u8 in_frames(Unk09AC46B0 *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, &p->unk80, 0) != 0 && (u8)func_08864408(hi, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09D27028_em54(Unk09AC46B0 *p, s32 side) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 1;
        p->unk410 &= ~2;
        if (side == 0) {
            func_09AC5228(p, 0x39, 0, 0);
        } else {
            func_09AC5228(p, 0x3A, 0, 0);
        }
        break;
    case 1:
        if (in_frames(p, 50.0f, 80.0f) != 0) {
            if (side == 0) {
                p->unk1F4 += 0x444;
            } else {
                p->unk1F4 -= 0x444;
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
