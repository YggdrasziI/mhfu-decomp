/* unit_09A7C6C8: 0x09A7C6C8-0x09A7C9F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7C6C8_game_task.
 */

#include "unk_objects.h"

extern "C" {

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

void func_09A7E718_game_task(Unk089BB330 *p);
void func_09A7E840_game_task(Unk089BB330 *p, Unk09A652A0 *t);
void func_09A7E8F0_game_task(Unk089BB330 *p, Unk09A652A0 *t);
void func_09A7E9A0_game_task(Unk089BB330 *p, Vec *pos, u8 x);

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

void func_09A7C6C8_game_task(Unk089BB330 *p) {
    Vec a;
    Vec b;
    Vec *tpos = (Vec *)&p->unk1214->unk200;
    f32 dist;

    vec_copy(&a, (Vec *)&p->unk200);
    vec_copy(&b, tpos);
    a.y = 0.0f;
    b.y = 0.0f;
    dist = vec_dist(&a, &b);

    switch (p->unk120D) {
    case 0: default:
        if (dist <= (f32)(p->unk11F4 + 0xDC)) {
            func_09A7E718_game_task(p);
        } else if (dist <= (f32)(p->unk11F4 + 0xF0)) {
            p->unk120D = 1;
            p->unk120C = 0;
            func_09A7E840_game_task(p, p->unk1214);
        } else if (dist <= (f32)(p->unk11F4 + 0x1F4)) {
            p->unk120D = 2;
            p->unk120C = 0;
            func_09A7E8F0_game_task(p, p->unk1214);
        } else {
            p->unk120D = 3;
            p->unk120C = 0;
            func_09A7E9A0_game_task(p, (Vec *)&p->unk1214->unk200, 0);
        }
        break;
    case 1:
        if (dist <= (f32)(p->unk11F4 + 0xA0)) {
            p->unk120D = 0;
            p->unk120C = 0;
            func_09A7E718_game_task(p);
        } else if (dist <= (f32)(p->unk11F4 + 0x10E)) {
            func_09A7E840_game_task(p, p->unk1214);
        } else if (dist <= (f32)(p->unk11F4 + 0x1F4)) {
            p->unk120D = 2;
            p->unk120C = 0;
            func_09A7E8F0_game_task(p, p->unk1214);
        } else {
            p->unk120D = 3;
            p->unk120C = 0;
            func_09A7E9A0_game_task(p, (Vec *)&p->unk1214->unk200, 0);
        }
        break;
    case 2:
        if (dist <= (f32)(p->unk11F4 + 0xBE)) {
            p->unk120D = 0;
            p->unk120C = 0;
            func_09A7E718_game_task(p);
        } else if (dist <= (f32)(p->unk11F4 + 0xD2)) {
            p->unk120D = 1;
            p->unk120C = 0;
            func_09A7E840_game_task(p, p->unk1214);
        } else if (dist <= (f32)(p->unk11F4 + 0x212)) {
            func_09A7E8F0_game_task(p, p->unk1214);
        } else {
            p->unk120D = 3;
            p->unk120C = 0;
            func_09A7E9A0_game_task(p, (Vec *)&p->unk1214->unk200, 0);
        }
        break;
    case 3:
        if (dist <= (f32)(p->unk11F4 + 0xBE)) {
            p->unk120D = 0;
            p->unk120C = 0;
            func_09A7E718_game_task(p);
        } else if (dist <= (f32)(p->unk11F4 + 0xF0)) {
            p->unk120D = 1;
            p->unk120C = 0;
            func_09A7E840_game_task(p, p->unk1214);
        } else if (dist <= (f32)(p->unk11F4 + 0x1D6)) {
            p->unk120D = 2;
            p->unk120C = 0;
            func_09A7E8F0_game_task(p, p->unk1214);
        } else {
            func_09A7E9A0_game_task(p, (Vec *)&p->unk1214->unk200, 0);
        }
        break;
    }
}

}
