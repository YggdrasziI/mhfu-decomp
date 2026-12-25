/* unit_09AE8788: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE8788_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_09ACC7B8_game_task(Unk09AC46B0 *p);
extern void func_09ACC558_game_task(Unk09AC46B0 *p);
extern void func_09ACC640_game_task(Unk09AC46B0 *p);
extern void func_09AD9860_game_task(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern u8 func_09AE8A90_game_task(Unk09AC46B0 *, Vec *);
extern void func_09AB9070_game_task(Unk09AC46B0 *, Vec *);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09AE8788_game_task(Unk089BC26C *p, s32 next, u8 arg2);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

void func_09AE8788_game_task(Unk089BC26C *p, s32 next, u8 arg2) {
    u16 mode;
    s32 ang;
    Unk089BC26C_790 *q;
    Vec tgt;

    mode = next;
    q = &p->unk790;
    p->unk4B0 = 1.0f;
    switch (mode) {
    case 0: case 1: case 2: case 3: case 7: case 8: case 9:
    case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20:
    case 22: case 23: case 28: case 29: case 30:
        break;
    case 26:
        if (mode == 27) {
            p->unk523 = 1;
            p->unk4B4 = 5;
            p->unk35E = 5;
            p->unk2BA = 5;
        }
        break;
    case 21:
        func_09ACC7B8_game_task(p);
        break;
    case 24:
        func_09ACC558_game_task(p);
        break;
    case 25:
        func_09ACC640_game_task(p);
        break;
    case 4:
    case 5:
    case 27:
        func_09AD9860_game_task((UnkObj_A *)p, 1000.0f, 500.0f, 0);
        if (mode == 27) {
            p->unk523 = 1;
            p->unk4B4 = 5;
            p->unk35E = 5;
            p->unk2BA = 5;
        }
        break;
    case 6:
        next = 8;
        break;
    case 10:
    case 11:
        q->unk7 = 4;
        if (p->unk6DB != 0) {
        p->unk504 = func_09AE8A90_game_task(p, &tgt);
        p->unk506 = 2;
        p->unk508 = 2;
        func_09AB9070_game_task(p, (Vec *)&p->unk5D0);
        ang = (u16)(func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0) - p->unk1F4);
        if ((ang >= 0 && ang <= 0x2000) || (ang >= 0xE000 && ang < 0x10000)) {
            ang = (u16)(func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, &tgt) - p->unk1F4);
            if (!(ang < 0x4000) && ang <= 0xC000 && mode == 10) {
                next = 11;
            }
            p->unk414 = (s32)((1.5f * (dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0) / 0.5f)) / 50.0f);
        } else {
            next = 9;
        }
        } else {
            func_09AB9070_game_task(p, (Vec *)&p->unk5D0);
        }
        break;
    }
    func_09AC8690_game_task((UnkObj_A *)p, 2, next, arg2);
}
