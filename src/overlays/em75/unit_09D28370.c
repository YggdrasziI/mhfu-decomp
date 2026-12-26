/* unit_09D28370: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28370_em75.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

/* Turn parameters (names are hypotheses read from the code). */
typedef struct Turn {
    f32 start;
    f32 end;
    s32 w8;
    u16 hC;
    u16 hE;
    s32 w10;
    s32 w14;
    s32 w18;
} Turn;

extern Turn D_09D586E4_em75;
extern Turn D_09D58700_em75;

extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AD9DD0(UnkObj_A *, char *);
extern void func_09D26158_em75(Unk09AC46B0 *, s16, s32);

static inline u8 in_range(Unk09AC46B0 *p, f32 a, f32 b) {
    if (func_08864408(a, &p->unk80, 0) != 0 && func_08864408(b, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09D28370_em75(Unk09AC46B0 *p) {
    Turn *t;
    u32 step;
    u32 d;
    s32 flag;

    if (p->unk1E8 == 0x4C || p->unk1E8 == 0x58) {
        t = &D_09D58700_em75;
    } else {
        t = &D_09D586E4_em75;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AD9DD0((UnkObj_A *)p, (char *)t);
        break;
    case 1:
        if (p->unk80.unk10[0].unk2E != 0) {
            break;
        }
        if (p->unk324[0] == 0x3EA) {
            step = p->unk4B0 * (f32)(p->unk769 + 100) / 100.0f * ((f32)(u32)t->hE / (p->unk80.unk10[0].unkC / 2.0f));
        } else {
            step = (f32)(u32)t->hC / ((t->end - t->start) / 2.0f) * (p->unk4B0 * (f32)(p->unk769 + 100) / 100.0f);
        }
        flag = (s32)((p->unk80.unk10[0].unk2C & 1) != 0);
        d = (u16)(p->unk76A - *(u16 *)&p->unk1F4);
        if (flag == 0) {
            if ((u16)(d + step) < step * 2) {
                func_08865A9C((UnkObj_A *)p, 0x20000);
                func_09D26158_em75((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
            } else if (t->hE != 0 && (d <= t->hE || d >= 0x10000U - t->hE)) {
                func_08865A64((UnkObj_A *)p, 0x20000);
                func_09AC5228((UnkObj_A *)p, 2, 0, 0);
            } else {
                func_08865A9C((UnkObj_A *)p, 0x20000);
                if (d >= 0x8000U) {
                    func_09AC5228((UnkObj_A *)p, t->w14, 0, 0);
                } else {
                    func_09AC5228((UnkObj_A *)p, t->w18, 0, 0);
                }
            }
        } else if (p->unk324[0] == 0x3EA || in_range(p, t->start, t->end) == 1) {
            if ((u16)(d + step) < step * 2) {
                p->unk1F4 = p->unk76A;
            } else if (d < 0x8000U) {
                p->unk1F4 = (u16)(p->unk1F4 + step);
            } else {
                p->unk1F4 = (u16)(p->unk1F4 - step);
            }
        }
        break;
    }
}
