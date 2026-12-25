/* unit_09B521F8: 0x09B521F8-0x09B52478, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B521F8_game_task.
 * Jump table owned by the unit: jtbl_09C0F690_game_task (7 words + 1 pad).
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC930_game_task(Unk09AC46B0 *p);
extern void func_09ACC7B8_game_task(Unk09AC46B0 *p);
extern void func_09ACC3A0_game_task(Unk09AC46B0 *p);
extern void func_09ACC558_game_task(Unk09AC46B0 *p);
extern void func_09ACC8A0_game_task(Unk09AC46B0 *p);
extern void func_09ACC728_game_task(Unk09AC46B0 *p);
extern void func_09AD10A0_game_task(Unk09AC46B0 *p, char *q);
extern void func_09B52478_game_task(Unk09AC46B0 *p);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ADA340_game_task(UnkObj_A *p);
void func_09B521F8_game_task(Unk089BCE3C *o, s32 a1, s32 a2, u8 a3);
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

/* func_09B521F8_game_task (game_task.ovl, ULES01213) */
void func_09B521F8_game_task(Unk089BCE3C *o, s32 a1, s32 a2, u8 a3) {
    Unk089BCE3C_790 *p;

    o->unk790.unkE = 0;
    p = &o->unk790;
    switch ((u16)a1) {
    case 0:
        ((char *)o)[0x280] = 0;
        switch ((u16)a2) {
        case 8:
            ((char *)o)[0x4B5] = 0;
            ((char *)o)[0x4B4] = 5;
            break;
        case 0xB:
            func_09ACC930_game_task(o);
            break;
        case 0xD:
            func_09ACC7B8_game_task(o);
            break;
        case 9:
            func_09ACC3A0_game_task(o);
            break;
        case 0xA:
            func_09ACC558_game_task(o);
            break;
        }
        break;
    case 1:
        ((char *)o)[0x280] = 0;
        func_09AD10A0_game_task(o, (char *)o + 0x5D0);
    case 2:
        switch (o->unk299) {
        case 1:
            func_09AD10A0_game_task(o, (char *)o + 0x5D0);
            break;
        case 2:
            func_09AD10A0_game_task(o, (char *)o + 0x5D0);
            ((char *)o)[0x637] = 1;
            o->unk76C = xz_dist((Vec *)((char *)o + 0x200), (Vec *)((char *)o + 0x5D0));
            break;
        }
        break;
    case 3:
        ((char *)o)[0x280] = 0;
        if ((u32)((u16)a2 - 0xC) < 3) {
            if ((s8)p->unk52 == 0) {
                func_09B52478_game_task(o);
                return;
            }
        }
        break;
    case 4:
        ((char *)o)[0x280] = 0;
        switch ((u16)a2) {
        case 5:
            func_09ACC8A0_game_task(o);
            break;
        case 3:
            func_09ACC728_game_task(o);
            break;
        case 1:
            func_09ACC558_game_task(o);
            break;
        }
        break;
    case 5:
        if ((u16)a2 == 2) {
            if (func_0886A58C(D_08A62C7C, (UnkObj_A *)o) != 0) {
                func_09ADA340_game_task((UnkObj_A *)o);
            }
        }
        break;
    case 6:
        break;
    }
    func_09AC8690_game_task((UnkObj_A *)o, a1, a2, a3);
}
