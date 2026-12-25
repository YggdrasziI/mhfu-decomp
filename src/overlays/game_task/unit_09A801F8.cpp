/* unit_09A801F8: 0x09A801F8-0x09A80510, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A801F8_game_task.
 */

#include "unk_objects.h"

extern "C" {

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09A77750_game_task(Unk089BB330 *, u8);
extern u8 func_09A85200_game_task(Unk09A652A0 *, Vec *, s32, u8);
extern s8 func_09A85910_game_task(Unk089BB330 *);
extern void func_09A7E9A0_game_task(Unk089BB330 *p, Vec *pos, u8 x);
extern s32 func_09A7C9F8_game_task(Unk089BB330 *);
extern s32 func_09A806C0_game_task(Unk089BB330 *);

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

void func_09A801F8_game_task(Unk089BB330 *p) {
    switch (p->unk1210) {
    case 0:
        p->unk1210 = 1;
        break;
    case 1:
        if (p->unk1214->unk2E4 <= 0 || func_09A85910_game_task(p) == 0) {
            func_09A77750_game_task(p, 0x11);
            p->unk1210 = 0;
        } else if (p->unk13B4 == 90) {
            p->unk1210 = 3;
            p->unk120C = 0;
        } else {
            Vec a;
            Vec b;
            Vec *tp;
            f32 d;
            func_09A7E9A0_game_task(p, (Vec *)&p->unk1214->unk200, 0);
            if (p->unk13B4 > 0) {
                func_09A85200_game_task(p, (Vec *)&p->unk1214->unk200, (s32)(2048.0f * p->unk11D0), 0);
            }
            tp = (Vec *)&p->unk1214->unk200;
            vec_copy(&a, (Vec *)&p->unk200);
            vec_copy(&b, tp);
            a.y = 0.0f;
            b.y = 0.0f;
            d = vec_dist(&a, &b);
            if (d <= 200.0f) {
                if ((u8)func_09A85200_game_task(p, tp, 0, 0) == 1) {
                    p->unk1210 = 4;
                    p->unk120C = 0;
                } else {
                    p->unk1210 = 2;
                }
            }
        }
        break;
    case 2:
        if (p->unk1214->unk2E4 <= 0 || func_09A85910_game_task(p) == 0) {
            func_09A77750_game_task(p, 0x11);
            p->unk1210 = 0;
        } else if (p->unk13B4 == 90) {
            p->unk1210 = 3;
            p->unk120C = 0;
        } else {
            Vec a;
            Vec b;
            Vec *tp;
            f32 d;
            tp = (Vec *)&p->unk1214->unk200;
            vec_copy(&a, (Vec *)&p->unk200);
            vec_copy(&b, tp);
            a.y = 0.0f;
            b.y = 0.0f;
            d = vec_dist(&a, &b);
            if (p->unk13B4 > 0) {
                func_09A85200_game_task(p, (Vec *)&p->unk1214->unk200, (s32)(2048.0f * p->unk11D0), 0);
                p->unk1210 = 1;
            } else if (d > 380.0f) {
                p->unk1210 = 1;
            } else {
                func_09A7E9A0_game_task(p, tp, 1);
            }
        }
        break;
    case 3:
        if ((u8)func_09A7C9F8_game_task(p) == 1) {
            func_09A77750_game_task(p, 0x1D);
            p->unk1210 = 1;
        }
        break;
    case 4:
        func_09A85200_game_task(p, (Vec *)&p->unk1214->unk200, 0x600, 0);
        if ((u8)func_09A806C0_game_task(p) == 1) {
            func_09A77750_game_task(p, 0x11);
        }
        break;
    default:
        func_09A77750_game_task(p, 0x11);
        break;
    }
}

}
