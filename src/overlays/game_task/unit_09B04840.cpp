#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
/* unit_09B04840: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B04840_game_task.
 * Owns the jump table jtbl_09C0DD00_game_task (7 words + 1 pad word).
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);
extern void func_09AD9860_game_task(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern void func_09ADA340_game_task(UnkObj_A *p);
void func_09B04840_game_task(Unk089BC560 *p, s32 a, s32 b);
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

void func_09B04840_game_task(Unk089BC560 *p, s32 a, s32 b) {
    Unk089BC560_790 *s = &p->unk790;

    switch ((u16)a) {
    case 0:
    case 2:
    case 3:
    case 4:
    case 6:
        break;
    case 1:
        switch ((u16)b) {
        case 0:
            vec_copy((Vec *)((char *)p + 0x5D0), (Vec *)&s->unk10);
            ((char *)p)[0x637] = 1;
            p->unk76C = dist_xz((Vec *)((char *)p + 0x200), (Vec *)((char *)p + 0x5D0));
            break;
        case 4:
            break;
        case 5:
        case 8:
            func_09AD9860_game_task((UnkObj_A *)p, 1000.0f, 200.0f, 2);
            if (p->unk76C > 5000.0f) {
                p->unk76C = 5000.0f;
            }
            break;
        case 9:
            vec_copy((Vec *)((char *)p + 0x200), (Vec *)((char *)p + 0x5D0));
            vec_copy((Vec *)((char *)p + 0x210), (Vec *)((char *)p + 0x5D0));
            break;
        }
        break;
    case 5:
        if ((u16)b == 3 && func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
            func_09ADA340_game_task((UnkObj_A *)p);
        }
        break;
    }
    func_09AC8630_game_task((UnkObj_A *)p, a, b);
}
