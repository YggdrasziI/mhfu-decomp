/* unit_09CB1C58: 0x09CB1C58-0x09CB1ED8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB1C58_game_sub.
 */
#include "unk_ground.h"
#include "unk_sound.h"
#include "unk_game.h"
#include "unk_objects.h"

/* func_09CB1C58_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s8 D_09CD3278_game_sub[];
extern Unk09D1A060 *D_09D1A060_game_sub;

s32 func_09C397D8_game_sub(Unk09D1A060 *, f32 *, Vec *);
extern void func_09C670A8_game_sub(Vec *, s32, s32, f32, Vec *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
void func_09CB1ED8_game_sub(void *owner, s32 kind, s32 b2A, f32 f3C, s32 b360);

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

void func_09CB1C58_game_sub(UnkObj_A *obj, s32 kind, f32 arg2) {
    Vec pos;
    Vec ofs;
    f32 h;
    u8 hit;
    s8 k;

    if ((u8)kind == 10) {
        hit = 0;
        vec_copy((Vec *)&obj->unk200, &pos);
        vec_set(&ofs, 25.0f, 0.0f, 120.0f, 0.0f);
        vec_rot_y(&ofs, ANG(obj->unk1F4));
        vec_add(&pos, &ofs, &pos);
        pos.y = obj->unk2CC;
        if (func_09C397D8_game_sub(D_09D1A060_game_sub, &h, &pos) != 0 && h >= pos.y - 18.0f) {
            pos.y = 5.0f + h;
            hit = 1;
        }
        k = D_09CD3278_game_sub[D_089CC438->unk6AF0E];
        if (k == 10 || k == 14) {
            pos.y += 5.0f;
            hit = 1;
        }
        if (hit == 1) {
            func_09C670A8_game_sub(&pos, 4, 0, 2.5f, 0);
            pos.y += 5.0f;
            func_09C670A8_game_sub(&pos, 5, 0, 2.5f, 0);
            func_08883B54(D_08A62D8C, 1, 0x98, 0, 0x60, 0x29, &pos, 1, 0, 0, 0);
            return;
        }
    }
    func_09CB1ED8_game_sub((char *)obj, kind, 0, arg2, 0);
}
