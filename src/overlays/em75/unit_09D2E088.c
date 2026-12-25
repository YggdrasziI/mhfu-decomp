/* unit_09D2E088: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E088_em75.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0;
extern u16 D_09D54AE0_em75[3];
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09B66378(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, f32, f32, u16, s32);
extern void func_09D1B8C0_em75(Unk09AC46B0 *);
extern void func_09D26158_em75(Unk09AC46B0 *, s16, s32);

static inline s32 is_busy(Unk09AC46B0 *o) {
    return (o->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

static inline u8 frame_scaled(Unk09AC46B0 *p, f32 t) {
    if (p->unk4B0 != 1.0f) {
        t *= p->unk4B0;
    }
    return func_08864348(t, &p->unk80, 0);
}

void func_09D2E088_em75(Unk09AC46B0 *p, s32 kind, s8 wide) {
    s32 i;
    u8 k;
    f32 scale;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x2D, 0, 0);
        break;
    case 1:
        if (frame_scaled(p, 2.0f)) {
            if (p->unk1E8 == 0x4B) {
                func_09D1B8C0_em75(p);
            }
        }
        if (func_08864348(68.0f, &p->unk80, 0)) {
            if (wide == 0) {
                scale = 1.0f;
            } else {
                scale = 1.5f;
            }
            k = kind;
            for (i = 0; i < 3; i++) {
                func_09B66378(D_09C18FD0, p, 0x13, 1, 0, 11.0f, scale, D_09D54AE0_em75[i], k);
            }
        }
        if (!is_busy(p)) {
            p->unk1D5 += 1;
            func_09D26158_em75((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
