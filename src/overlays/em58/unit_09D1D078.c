/* unit_09D1D078: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D078_em58.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09D1D078_em58 (em58.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 2). */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk09C121B0 *D_09C121B0;

extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08865E40(UnkObj_A *p);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09ADA730(Unk09AC46B0 *p);
extern void func_09D1B788_em58(Unk09AC46B0 *p);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline s32 in_range(Unk09AC46B0 *p, f32 lo, f32 hi) {
    if (func_08864408(&p->unk80, 0, lo) != 0 && func_08864408(&p->unk80, 0, hi) == 0) {
        return 1;
    }
    return 0;
}

void func_09D1D078_em58(Unk09AC46B0 *p) {
    s32 i;
    char *e;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk1D6 = p->unk1D7 = 4;
        p->unk410 &= ~2;
        p->unk280 = 2;
        p->unk414 = 0x8C;
        func_09AC5228((UnkObj_A *)p, 0x31, 0, 0);
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0, i);
            if (e != 0 && *(u8 *)(e + 0x1E8) == 0x38) {
                if (p->unk1D6 > 0) {
                    p->unk1D6 -= 1;
                }
            }
        }
        func_08865E40((UnkObj_A *)p);
        p->unk248 = 20.0f;
        break;
    case 1:
        if (in_range(p, 10.0f, 80.0f)) {
            func_09AC8CF8((UnkObj_A *)p, (char *)&p->unk1F0);
        }
        if (--p->unk414 < 0) {
            if (p->unk1D6 > 0) {
                p->unk1D6 -= 1;
                func_09ADA730(p);
            }
            if (p->unk1D7 > 0) {
                p->unk1D7 -= 1;
                p->unk414 = 20;
            } else {
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 0x32, 0, 0);
                p->unk248 *= -1.0f;
            }
        }
        break;
    case 2:
        if (in_range(p, 10.0f, 80.0f)) {
            func_09AC8CF8((UnkObj_A *)p, (char *)&p->unk1F0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1B788_em58((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
