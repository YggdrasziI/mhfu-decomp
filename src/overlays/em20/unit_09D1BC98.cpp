/* func_09D1BC98_em20 (em20.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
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
extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u16 D_09CE4808[];
void func_08865E40(Unk09AC46B0 *o);
void func_09AB9070(Unk09AC46B0 *o, Vec *v);
void func_09AC8690(Unk09AC46B0 *o, s32 a1, s32 a2, u8 a3);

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

void func_09D1BC98_em20(Unk09AC46B0 *o, s32 id, u8 a2) {
    Unk089BBA8C_790 *s;

    o->unk4B0 = 1.0f;
    s = (Unk089BBA8C_790 *)o->unk790;
    switch ((u16)id) {
    case 1:
        if (o->unk6DB != 0) {
            if (o->unk248 >= 50.0f) {
                id = 0x12;
            }
        }
        break;
    case 6:
    case 17:
        s->unk35 = 4;
        if (o->unk6DB != 0) {
            if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0 || (u8)a2 != 0) {
                o->unk504 = o->unk322 & 3;
                o->unk506 = 2;
                o->unk508 = 2;
                func_09AB9070(o, (Vec *)&o->unk5D0);
                o->unk414 = 1.5f * dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) / 50.0f;
            }
        }
        break;
    case 7:
    case 21:
        func_08865E40(o);
        o->unk248 = 20.0f;
        o->unk414 = (s32)(dist_pos((Vec *)&o->unk200, (Vec *)&o->unk5D0) / o->unk248) * 3;
        break;
    case 13:
        o->vfunc_48();
    case 8:
        if (o->unk6DB != 0) {
            if (o->unk506 != 3) {
                o->vfunc_88(2, 0, 1);
                return;
            }
        }
        break;
    case 9:
        if (o->unk6DB != 0) {
            o->unk506 = 2;
            if ((s32)((o->unk638 & 0x200) != 0) != 0) {
                o->unk508 = 3;
                if (quest_id() == 6) {
                    if (o->unk1E8 == 6 || o->unk1E8 == 0x26) {
                        o->unk504 = 1;
                    } else {
                        o->unk504 = 0;
                    }
                }
                if (quest_id() == 0x1C) {
                    if (o->unk1E8 == 6 || o->unk1E8 == 0x26) {
                        o->unk504 = 1;
                    } else {
                        o->unk504 = 0;
                    }
                } else {
                    o->unk504 = 0;
                }
            } else {
                o->unk508 = 0;
            }
            func_09AB9070(o, (Vec *)&o->unk5D0);
        }
        o->unk414 = 500;
        o->vfunc_48();
        break;
    case 11:
        if (o->unk6DB != 0) {
            if ((s32)((o->unk638 & 0x200) != 0) != 0) {
                o->unk506 = 2;
                o->unk508 = 3;
                o->unk504 = 0;
            }
            func_09AB9070(o, (Vec *)&o->unk5D0);
        }
        o->unk414 = 500;
        break;
    case 19:
        s->unk35 = 1;
        if (o->unk6DB != 0) {
            o->unk414 = 1.5f * dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) / 50.0f;
        }
        break;
    case 24:
        if (o->unk248 <= 0.0f) {
            o->unk248 = 20.0f;
        }
        if (o->unk6DB != 0) {
            o->unk414 = dist_pos((Vec *)&o->unk200, (Vec *)&o->unk5D0) / o->unk248;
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
