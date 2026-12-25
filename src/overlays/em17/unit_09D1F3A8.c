/* unit_09D1F3A8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F3A8_em17.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09C8A430(f32, UnkObj_A *, s32, s32);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);

/* 1 when the first distance test passes and the second one fails */
static inline s32 inRange(Unk09AC46B0 *p, f32 a, f32 b) {
    if ((u8)func_08864408(a, &p->unk80, 0) != 0 && (u8)func_08864408(b, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09D1F3A8_em17(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        break;
    case 1:
        if (func_09AD95B8(p, 0xE38, 2, 6, 5) != 0) {
            if (p->unk1E8 == 0x16) {
                p->unk1D5 = 3;
            } else {
                p->unk1D5 += 1;
            }
            p->unk410 &= ~2;
            func_09AC5228((UnkObj_A *)p, 0x6E, 0, 0);
        }
        break;
    case 2:
        if (inRange(p, 64.0f, 268.0f)) {
            if ((D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)p, 0x1A, 0);
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x72, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
