/* unit_09A801F8: 0x09A801F8-0x09A80510, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A801F8_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x200];
    Vec pos;
    u8 pad210[0x2E4 - 0x210];
    s16 hp;
    u8 pad2E6[0x11D0 - 0x2E6];
    f32 speed;
    u8 pad11D4[0x120C - 0x11D4];
    u8 sub;
    u8 pad120D[3];
    u8 state;
    u8 pad1211[0x1214 - 0x1211];
    Obj *target;
    u8 pad1218[0x13B4 - 0x1218];
    s16 timer;
};

extern void func_09A77750_game_task(Obj *, s32);
extern s32 func_09A85200_game_task(Obj *, Vec *, s32, s32);
extern s8 func_09A85910_game_task(Obj *);
extern void func_09A7E9A0_game_task(Obj *p, Vec *pos, s32 x);
extern s32 func_09A7C9F8_game_task(Obj *);
extern s32 func_09A806C0_game_task(Obj *);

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

void func_09A801F8_game_task(Obj *p) {
    switch (p->state) {
    case 0:
        p->state = 1;
        break;
    case 1:
        if (p->target->hp <= 0 || func_09A85910_game_task(p) == 0) {
            func_09A77750_game_task(p, 0x11);
            p->state = 0;
        } else if (p->timer == 90) {
            p->state = 3;
            p->sub = 0;
        } else {
            Vec a;
            Vec b;
            Vec *tp;
            f32 d;
            func_09A7E9A0_game_task(p, &p->target->pos, 0);
            if (p->timer > 0) {
                func_09A85200_game_task(p, &p->target->pos, (s32)(2048.0f * p->speed), 0);
            }
            tp = &p->target->pos;
            vec_copy(&a, &p->pos);
            vec_copy(&b, tp);
            a.y = 0.0f;
            b.y = 0.0f;
            d = vec_dist(&a, &b);
            if (d <= 200.0f) {
                if ((u8)func_09A85200_game_task(p, tp, 0, 0) == 1) {
                    p->state = 4;
                    p->sub = 0;
                } else {
                    p->state = 2;
                }
            }
        }
        break;
    case 2:
        if (p->target->hp <= 0 || func_09A85910_game_task(p) == 0) {
            func_09A77750_game_task(p, 0x11);
            p->state = 0;
        } else if (p->timer == 90) {
            p->state = 3;
            p->sub = 0;
        } else {
            Vec a;
            Vec b;
            Vec *tp;
            f32 d;
            tp = &p->target->pos;
            vec_copy(&a, &p->pos);
            vec_copy(&b, tp);
            a.y = 0.0f;
            b.y = 0.0f;
            d = vec_dist(&a, &b);
            if (p->timer > 0) {
                func_09A85200_game_task(p, &p->target->pos, (s32)(2048.0f * p->speed), 0);
                p->state = 1;
            } else if (d > 380.0f) {
                p->state = 1;
            } else {
                func_09A7E9A0_game_task(p, tp, 1);
            }
        }
        break;
    case 3:
        if ((u8)func_09A7C9F8_game_task(p) == 1) {
            func_09A77750_game_task(p, 0x1D);
            p->state = 1;
        }
        break;
    case 4:
        func_09A85200_game_task(p, &p->target->pos, 0x600, 0);
        if ((u8)func_09A806C0_game_task(p) == 1) {
            func_09A77750_game_task(p, 0x11);
        }
        break;
    default:
        func_09A77750_game_task(p, 0x11);
        break;
    }
}
