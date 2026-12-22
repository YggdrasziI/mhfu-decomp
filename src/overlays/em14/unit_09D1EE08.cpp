/* func_09D1EE08_em14 (em14.ovl, ULES01213) */
#include "unk_game.h"
#pragma exceptions off
#pragma optimize_for_size off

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
    char pad004[0x200 - 0x4];
    Vec v200;                /* 0x200 */
    char pad210[0x248 - 0x210];
    f32 f248;                /* 0x248 */
    char pad24C[0x29A - 0x24C];
    u16 h29A;                /* 0x29A */
    char pad29C[0x322 - 0x29C];
    u16 h322;                /* 0x322 */
    char pad324[0x410 - 0x324];
    s32 w410;                /* 0x410 */
    s32 timer;               /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 f4B0;                /* 0x4B0 */
    char pad4B4[0x506 - 0x4B4];
    u16 h506;                /* 0x506 */
    u16 h508;                /* 0x508 */
    u16 h50A;                /* 0x50A */
    char pad50C[0x5D0 - 0x50C];
    Vec tgt;                 /* 0x5D0 */
    char pad5E0[0x6DB - 0x5E0];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x76C - 0x6DC];
    f32 f76C;                /* 0x76C */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
void func_08865E40(Obj *o);
void func_09AD9860(Obj *o, f32 a, f32 b, u16 flags);
void func_09AC8690(Obj *o, s32 a1, s32 a2, u8 a3);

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

void func_09D1EE08_em14(Obj *o, s32 id, u8 a2) {
    o->f4B0 = 1.0f;
    switch ((u16)id) {
    case 0:
        if ((s32)((o->w410 & 0x40) != 0) == 0) {
            if (o->h29A == D_089CC438->unk6AF0E) {
                o->v88(0, 3, 1);
                return;
            }
        }
        break;
    case 1:
        break;
    case 4:
        func_09AD9860(o, 1000.0f, 500.0f, 2);
        if (o->h50A == 0) {
            o->timer = (o->h322 % 120 + 180) / 2;
        }
        break;
    case 8:
        func_09AD9860(o, 1000.0f, 500.0f, 2);
        if (o->h50A == 0) {
            o->timer = (o->h322 % 120 + 180) / 2;
        }
        break;
    case 5:
        func_09AD9860(o, 1000.0f, 500.0f, 0);
        if (o->h506 == 0) {
            o->timer = (o->h322 % 120 + 180) / 2;
        } else {
            o->timer = (s32)o->f76C / 7;
        }
        break;
    case 7:
        func_08865E40(o);
        o->f248 = 20.0f;
        o->timer = (s32)(dist_pos(&o->v200, &o->tgt) / o->f248) * 3;
        break;
    case 9:
        if (o->f248 <= 0.0f) {
            o->f248 = 20.0f;
        }
        if (o->b6DB != 0) {
            o->timer = dist_pos(&o->v200, &o->tgt) / o->f248;
        }
        break;
    case 11:
        func_08865E40(o);
        o->f248 = 20.0f;
        o->timer = (s32)(dist_pos(&o->v200, &o->tgt) / o->f248) * 3;
        break;
    case 12:
        break;
    case 28:
        func_09AD9860(o, 600.0f, 400.0f, 2);
        if (o->h50A == 0) {
            o->timer = (o->h322 % 120 + 180) / 2;
        }
        break;
    }
    func_09AC8690(o, 2, id, a2);
}

}
