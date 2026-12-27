/* unit_09B3EA78: 0x09B3EA78-0x09B3EDF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): func_09B3EA78_game_task alone. Owns the jump table
 * jtbl_09C0EEA8_game_task (9 words + 1 zero padding word).
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AD8638_game_task(UnkObj_A *);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);

}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 xz_dist(Vec *p, Vec *q) {
    Vec a;
    Vec b;
    f32 d;
    vec_copy(p, &a);
    vec_copy(q, &b);
    a.y = 0.0f;
    b.y = 0.0f;
    dist3(&b, &a, &d);
    return d;
}

static inline u8 busy(Unk09AC46B0 *o) {
    return (o->unk80.unk10[0].unk2C & 1) != 0;
}

extern "C" void func_09B3EA78_game_task(Unk09AC46B0 *p) {
    f32 d;

    p->unk4B4 = 5;
    p->unk35E = 5;
    switch (p->unk1D5) {
    case 0:
        func_09AD8638_game_task(p);
        p->unk1D5 += 1;
        p->unk280 = 0;
        *(s32 *)&p->unk200.x = 0x4627EC00;
        *(s32 *)&p->unk200.y = 0x451A4000;
        *(s32 *)&p->unk200.z = 0x45FFA800;
        vec_copy(&p->unk200, &p->unk210);
        p->unk1F0 = 0;
        p->unk1F4 = 0xFC00;
        p->unk1F8 = 0;
        func_09AC5228_game_task(p, 1, 0, 0);
        p->unk414 = 300;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228_game_task(p, 0x3B, 0, 0);
        }
        break;
    case 2:
        if (!busy(p)) {
            p->unk1D5 += 1;
            p->unk414 = 190;
            func_09AC5228_game_task(p, 1, 0, 0);
        }
        break;
    case 3:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            p->unk280 = 2;
            func_09AC5228_game_task(p, 0xA, 0, 0);
        }
        break;
    case 4:
        if (func_08864348(26.0f, &p->unk80, 0) != 0) {
            p->unk1D5 += 1;
            func_08865E40(p);
            func_09AC5228_game_task(p, 0x12, 0, 0x32);
        }
        break;
    case 5:
        if (func_08864348(70.0f, &p->unk80, 0) != 0) {
            p->unk1D5 += 1;
            p->unk280 = 0;
            *(s32 *)&p->unk200.x = 0x4626E800;
            *(s32 *)&p->unk200.y = 0x43900000;
            *(s32 *)&p->unk200.z = 0x46165000;
            *(s32 *)&p->unk5D0.x = 0x4626E800;
            *(s32 *)&p->unk5D0.y = 0x43900000;
            *(s32 *)&p->unk5D0.z = 0x4641C000;
            p->unk1F0 = 0;
            p->unk1F4 = func_09AC8AF0_game_task(p, &p->unk200, &p->unk5D0);
            p->unk1F8 = 0;
            func_09AC5228_game_task(p, 0x14, 0, 0);
        }
        break;
    case 6:
        if (!busy(p)) {
            p->unk1D5 += 1;
            p->unk414 = 1200;
            func_09AC5228_game_task(p, 3, 0, 0);
        }
        break;
    case 7:
        d = xz_dist(&p->unk200, &p->unk5D0);
        if (--p->unk414 <= 0 || d <= 100.0f) {
            p->unk1D5 += 1;
            func_09AC5228_game_task(p, 1, 0, 0);
        }
        break;
    case 8:
        if (func_0884FB38(D_089CC438, 0x14A) == 1) {
            p->unk1D5 += 1;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
