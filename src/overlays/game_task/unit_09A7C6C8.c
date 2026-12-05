/* unit_09A7C6C8: 0x09A7C6C8-0x09A7C9F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7C6C8_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x200];
    Vec pos;
    u8 pad210[0x11F4 - 0x210];
    s32 range;
    u8 pad11F8[0x120C - 0x11F8];
    u8 sub;
    u8 state;
    u8 pad120E[0x1214 - 0x120E];
    Obj *target;
};

void func_09A7E718_game_task(Obj *p);
void func_09A7E840_game_task(Obj *p, Obj *t);
void func_09A7E8F0_game_task(Obj *p, Obj *t);
void func_09A7E9A0_game_task(Obj *p, Vec *pos, s32 x);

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

void func_09A7C6C8_game_task(Obj *p) {
    Vec a;
    Vec b;
    Vec *tpos = &p->target->pos;
    f32 dist;

    vec_copy(&a, &p->pos);
    vec_copy(&b, tpos);
    a.y = 0.0f;
    b.y = 0.0f;
    dist = vec_dist(&a, &b);

    switch (p->state) {
    case 0: default:
        if (dist <= (f32)(p->range + 0xDC)) {
            func_09A7E718_game_task(p);
        } else if (dist <= (f32)(p->range + 0xF0)) {
            p->state = 1;
            p->sub = 0;
            func_09A7E840_game_task(p, p->target);
        } else if (dist <= (f32)(p->range + 0x1F4)) {
            p->state = 2;
            p->sub = 0;
            func_09A7E8F0_game_task(p, p->target);
        } else {
            p->state = 3;
            p->sub = 0;
            func_09A7E9A0_game_task(p, &p->target->pos, 0);
        }
        break;
    case 1:
        if (dist <= (f32)(p->range + 0xA0)) {
            p->state = 0;
            p->sub = 0;
            func_09A7E718_game_task(p);
        } else if (dist <= (f32)(p->range + 0x10E)) {
            func_09A7E840_game_task(p, p->target);
        } else if (dist <= (f32)(p->range + 0x1F4)) {
            p->state = 2;
            p->sub = 0;
            func_09A7E8F0_game_task(p, p->target);
        } else {
            p->state = 3;
            p->sub = 0;
            func_09A7E9A0_game_task(p, &p->target->pos, 0);
        }
        break;
    case 2:
        if (dist <= (f32)(p->range + 0xBE)) {
            p->state = 0;
            p->sub = 0;
            func_09A7E718_game_task(p);
        } else if (dist <= (f32)(p->range + 0xD2)) {
            p->state = 1;
            p->sub = 0;
            func_09A7E840_game_task(p, p->target);
        } else if (dist <= (f32)(p->range + 0x212)) {
            func_09A7E8F0_game_task(p, p->target);
        } else {
            p->state = 3;
            p->sub = 0;
            func_09A7E9A0_game_task(p, &p->target->pos, 0);
        }
        break;
    case 3:
        if (dist <= (f32)(p->range + 0xBE)) {
            p->state = 0;
            p->sub = 0;
            func_09A7E718_game_task(p);
        } else if (dist <= (f32)(p->range + 0xF0)) {
            p->state = 1;
            p->sub = 0;
            func_09A7E840_game_task(p, p->target);
        } else if (dist <= (f32)(p->range + 0x1D6)) {
            p->state = 2;
            p->sub = 0;
            func_09A7E8F0_game_task(p, p->target);
        } else {
            func_09A7E9A0_game_task(p, &p->target->pos, 0);
        }
        break;
    }
}
