/* unit_09CBCBD8: 0x09CBCBD8-0x09CBD0D8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBCBD8_game_sub.
 *
 * Six-state timer machine (jump table jtbl_09CFB500_game_sub, 6 words),
 * then places the object at the owner's position plus an offset rotated
 * about Y. Matching notes: the final add uses a copy of the add helper
 * with parameters (b, dst, a) for its base registers; func_088C5364 is
 * called with (s16, u16) and func_09B64DF8 with a u16 last argument.
 */
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Info {
    u16 kind;
    char pad02[0x04 - 0x02];
    s16 h04;
    u16 h06;
    char pad08[0x10 - 0x08];
    Vec pos;
    u16 h20;
    u8 b22;
    u8 count;
    f32 f24;
    Vec *pts;
} Info;

typedef struct Obj {
    char pad00[0x18];
    u8 b18;
    char pad19[0x34 - 0x19];
    Info *info;
    char pad38[0x40 - 0x38];
    Vec pos;
    u8 state;
    u8 b51;
    s16 timer;
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern Unk09C18FD0 *D_09C18FD0;

extern void func_088C5364(Unk09A4F060 *, char *, s16, u16);
extern void func_09C752D0_game_sub(Vec *, u8, f32);
extern void func_09B64DF8(Unk09C18FD0 *, Vec *, s32, s32, u16);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add2(Vec *b, Vec *dst, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09CBCBD8_game_sub(Obj *o) {
    Vec p;
    Vec v;
    s32 i;

    o->timer++;
    vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
    switch (o->state) {
    case 0:
        if (D_089CC438->unk418) {
            o->state++;
            o->timer = 0;
        }
        break;
    case 1:
        if (o->timer > 0x2D) {
            for (i = 0; i < o->info->count; i++) {
                if (o->info->kind == 1) {
                    func_088C5364(D_09A4F060, (char *)o->info->pts + i * 16, o->info->h04, 0x127D);
                } else {
                    func_088C5364(D_09A4F060, (char *)o->info->pts + i * 16, o->info->h04, o->info->h20);
                }
                vec_copy(&o->info->pts[i], &p);
                vec_set(&v, 0.0f, 0.0f, 100.0f, 0.0f);
                vec_rot_y(&v, 6.2831855f * ((f32)o->info->h06 / 360.0f));
                vec_add(&p, &v, &p);
                func_09C752D0_game_sub(&p, 8, o->info->f24);
            }
            if (o->info->count != 0) {
                func_09B64DF8(D_09C18FD0, &o->info->pos, o->info->b22, D_089CC438->unk6AF0E, o->info->h20);
            }
            o->timer = 0;
            o->state++;
        }
        break;
    case 2:
        o->b51++;
        v.z = 1300.0f * ((f32)o->timer / 4.0f);
        if (o->timer >= 4) {
            func_08883B54(D_08A62D8C, 6, 0x36, 0, 0x80, o->b18, &o->info->pos, 8, 0, 0, 0);
            o->timer = 0;
            o->state++;
        }
        break;
    case 3:
        o->b51++;
        v.z = 1300.0f;
        if (o->timer >= 0x5A) {
            o->timer = 0;
            o->state++;
        }
        break;
    case 4:
        o->b51++;
        v.z = 1300.0f - 1300.0f * ((f32)o->timer / 150.0f);
        if (o->timer >= 150) {
            o->timer = D_08A62C7C->unk678;
            o->state = 5;
        }
        break;
    case 5:
        if (o->timer < D_08A62C7C->unk678) {
            o->state = 1;
            o->timer = 0;
        } else {
            if (D_089CC438->unk418 == 0) {
                o->state = 0;
            }
            o->timer = D_08A62C7C->unk678;
        }
        break;
    }
    vec_rot_y(&v, ANG(o->info->h20));
    vec_add2(&v, &o->pos, &o->info->pos);
}
