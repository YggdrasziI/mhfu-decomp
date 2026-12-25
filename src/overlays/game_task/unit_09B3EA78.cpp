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

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))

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

static inline u8 busy(char *o) {
    return (U16(o, 0xBC) & 1) != 0;
}

extern "C" void func_09B3EA78_game_task(char *p) {
    f32 d;

    U8(p, 0x4B4) = 5;
    U16(p, 0x35E) = 5;
    switch (U8(p, 0x1D5)) {
    case 0:
        func_09AD8638_game_task((UnkObj_A *)p);
        U8(p, 0x1D5) += 1;
        U8(p, 0x280) = 0;
        S32(p, 0x200) = 0x4627EC00;
        S32(p, 0x204) = 0x451A4000;
        S32(p, 0x208) = 0x45FFA800;
        vec_copy((Vec *)(p + 0x200), (Vec *)(p + 0x210));
        S32(p, 0x1F0) = 0;
        S32(p, 0x1F4) = 0xFC00;
        S32(p, 0x1F8) = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
        S32(p, 0x414) = 300;
        break;
    case 1:
        if (--S32(p, 0x414) <= 0) {
            U8(p, 0x1D5) += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x3B, 0, 0);
        }
        break;
    case 2:
        if (!busy(p)) {
            U8(p, 0x1D5) += 1;
            S32(p, 0x414) = 190;
            func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
        }
        break;
    case 3:
        if (--S32(p, 0x414) <= 0) {
            U8(p, 0x1D5) += 1;
            U8(p, 0x280) = 2;
            func_09AC5228_game_task((UnkObj_A *)p, 0xA, 0, 0);
        }
        break;
    case 4:
        if (func_08864348(26.0f, (UnkObj_A_80 *)(p + 0x80), 0) != 0) {
            U8(p, 0x1D5) += 1;
            func_08865E40((UnkObj_A *)p);
            func_09AC5228_game_task((UnkObj_A *)p, 0x12, 0, 0x32);
        }
        break;
    case 5:
        if (func_08864348(70.0f, (UnkObj_A_80 *)(p + 0x80), 0) != 0) {
            U8(p, 0x1D5) += 1;
            U8(p, 0x280) = 0;
            S32(p, 0x200) = 0x4626E800;
            S32(p, 0x204) = 0x43900000;
            S32(p, 0x208) = 0x46165000;
            S32(p, 0x5D0) = 0x4626E800;
            S32(p, 0x5D4) = 0x43900000;
            S32(p, 0x5D8) = 0x4641C000;
            S32(p, 0x1F0) = 0;
            S32(p, 0x1F4) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            S32(p, 0x1F8) = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 0x14, 0, 0);
        }
        break;
    case 6:
        if (!busy(p)) {
            U8(p, 0x1D5) += 1;
            S32(p, 0x414) = 1200;
            func_09AC5228_game_task((UnkObj_A *)p, 3, 0, 0);
        }
        break;
    case 7:
        d = xz_dist((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        if (--S32(p, 0x414) <= 0 || d <= 100.0f) {
            U8(p, 0x1D5) += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
        }
        break;
    case 8:
        if (func_0884FB38(D_089CC438, 0x14A) == 1) {
            U8(p, 0x1D5) += 1;
            func_09B31A10_game_task((Unk09AC46B0 *)p, 0, 0);
        }
        break;
    }
}
