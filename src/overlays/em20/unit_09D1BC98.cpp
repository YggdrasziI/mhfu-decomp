/* func_09D1BC98_em20 (em20.ovl, ULES01213) */
#include "unk_main.h"
#include "unk_game.h"
#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* Placeholder class; field names are their offsets. */
struct Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1E8 - 0x4];
    u8 b1E8;                 /* 0x1E8 */
    char pad1E9[0x200 - 0x1E9];
    Vec v200;                /* 0x200 */
    char pad210[0x248 - 0x210];
    f32 f248;                /* 0x248 */
    char pad24C[0x322 - 0x24C];
    u16 h322;                /* 0x322 */
    char pad324[0x414 - 0x324];
    s32 timer;               /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 f4B0;                /* 0x4B0 */
    char pad4B4[0x504 - 0x4B4];
    u16 h504;                /* 0x504 */
    u16 h506;                /* 0x506 */
    u16 h508;                /* 0x508 */
    char pad50A[0x5D0 - 0x50A];
    Vec tgt;                 /* 0x5D0 */
    char pad5E0[0x638 - 0x5E0];
    u32 w638;                /* 0x638 */
    char pad63C[0x6DB - 0x63C];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    u8 sub[0x40];            /* 0x790 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u16 D_09CE4808[];
void func_08865E40(Obj *o);
void func_09AB9070(Obj *o, Vec *v);
void func_09AC8690(Obj *o, s32 a1, s32 a2, u8 a3);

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

static inline f32 dist_vfpu(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

static inline f32 dist_pos(Vec *a, Vec *b) {
    return dist_vfpu(a, b);
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return dist_vfpu(&ta, &tb);
}

static inline u16 quest_id(void) {
    u8 idx = D_089CC438->unk6AF10;
    u16 k = D_09CE4808[idx];
    return (k != 0xFFFF) ? k : idx;
}

void func_09D1BC98_em20(Obj *o, s32 id, u8 a2) {
    u8 *s;

    o->f4B0 = 1.0f;
    s = o->sub;
    switch ((u16)id) {
    case 1:
        if (o->b6DB != 0) {
            if (o->f248 >= 50.0f) {
                id = 0x12;
            }
        }
        break;
    case 6:
    case 17:
        s[0x35] = 4;
        if (o->b6DB != 0) {
            if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0 || (u8)a2 != 0) {
                o->h504 = o->h322 & 3;
                o->h506 = 2;
                o->h508 = 2;
                func_09AB9070(o, &o->tgt);
                o->timer = 1.5f * dist_xz(&o->v200, &o->tgt) / 50.0f;
            }
        }
        break;
    case 7:
    case 21:
        func_08865E40(o);
        o->f248 = 20.0f;
        o->timer = (s32)(dist_pos(&o->v200, &o->tgt) / o->f248) * 3;
        break;
    case 13:
        o->v48();
    case 8:
        if (o->b6DB != 0) {
            if (o->h506 != 3) {
                o->v88(2, 0, 1);
                return;
            }
        }
        break;
    case 9:
        if (o->b6DB != 0) {
            o->h506 = 2;
            if ((s32)((o->w638 & 0x200) != 0) != 0) {
                o->h508 = 3;
                if (quest_id() == 6) {
                    if (o->b1E8 == 6 || o->b1E8 == 0x26) {
                        o->h504 = 1;
                    } else {
                        o->h504 = 0;
                    }
                }
                if (quest_id() == 0x1C) {
                    if (o->b1E8 == 6 || o->b1E8 == 0x26) {
                        o->h504 = 1;
                    } else {
                        o->h504 = 0;
                    }
                } else {
                    o->h504 = 0;
                }
            } else {
                o->h508 = 0;
            }
            func_09AB9070(o, &o->tgt);
        }
        o->timer = 500;
        o->v48();
        break;
    case 11:
        if (o->b6DB != 0) {
            if ((s32)((o->w638 & 0x200) != 0) != 0) {
                o->h506 = 2;
                o->h508 = 3;
                o->h504 = 0;
            }
            func_09AB9070(o, &o->tgt);
        }
        o->timer = 500;
        break;
    case 19:
        s[0x35] = 1;
        if (o->b6DB != 0) {
            o->timer = 1.5f * dist_xz(&o->v200, &o->tgt) / 50.0f;
        }
        break;
    case 24:
        if (o->f248 <= 0.0f) {
            o->f248 = 20.0f;
        }
        if (o->b6DB != 0) {
            o->timer = dist_pos(&o->v200, &o->tgt) / o->f248;
        }
        break;
    case 0: case 2: case 3: case 4: case 5: case 10: case 12: case 14:
    case 15: case 16: case 18: case 20: case 22: case 23:
        break;
    default:
        return;
    }
    func_09AC8690(o, 2, id, a2);
}

}
