/* unit_09C416E0: 0x09C416E0-0x09C41D78, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C416E0_game_sub.
 * After it, the five copies of the inline functions of unk_mtx_rotate.h.
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_mtx.h"

extern "C" {

/* func_09C416E0_game_sub: places the collision sphere of an object and
 * registers it in the grid (VFPU code in asm blocks). Structure and member
 * names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Sphere {
    Vec center;
    f32 radius;
} __attribute__((aligned(16))) Sphere;

typedef struct Ang {
    s32 x, y, z;
} __attribute__((aligned(16))) Ang;

extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060_game_sub;

extern u8 func_08865BAC(UnkObj_A *);
extern void func_09C38988_game_sub(UnkObj_A *o, s32 k, Sphere *out);
extern void func_09C41D28_game_sub(Vec *, s32 *);
extern void func_09C41D10_game_sub(Mtx *);
extern void func_09C41C60_game_sub(Mtx *, Mtx *, f32);
extern void func_09C41BB0_game_sub(Mtx *, Mtx *, f32);
extern void func_09C41B00_game_sub(Mtx *, Mtx *, f32);
extern void func_09C391C8_game_sub(Unk09D1A060 *obj, Vec *from, Vec *pos, f32 radius, u16 mask, UnkObj_A *ctx);
extern void func_09C38AA8_game_sub(Unk09D1A060 *obj, Vec *from, Vec *pos, f32 radius, u16 mask, UnkObj_A *ctx);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_mul(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C100, 0(b)
        vmul.t C000, C000, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add_to(Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09C416E0_game_sub(UnkObj_A *o, s32 keep) {
    Vec scale;
    Vec from;
    Vec pos;
    Sphere s;
    Ang ang;
    Mtx m;
    Vec t;
    Vec rot;
    f32 r;
    u16 mask;
    u16 v;

    if (keep == 0) {
        o->unk278 = 0;
    }
    if ((s32)((o->unk410 & 1) != 0) == 0) {
        return;
    }
    if ((u8)func_08865BAC((UnkObj_A *)o) == 0) {
        return;
    }
    func_09C38988_game_sub(o, 0, &s);
    if (o->unk1E8 == 0xC) {
        scale.w = 0.0f;
        scale.x = 1.0f;
        scale.y = 1.0f;
        scale.z = 1.0f;
    } else {
        vec_copy(&o->unk220, &scale);
    }
    if (o->unk1E9 == 1) {
        if (o->unk274 >= 0x3C && o->unk274 <= 0xC8) {
            vec_set(&scale, o->unk270, o->unk270, o->unk270, 0.0f);
        }
    }
    r = s.radius;
    if (r == -1.0f) {
        return;
    }
    r = (o->unk1E8 == 0xC) ? r : r * scale.x;
    if (o->unk1E9 == 1 && (o->unk1E8 == 7 || o->unk1E8 == 0x32)) {
        ang.x = 0;
        ang.y = o->unk1F4;
        ang.z = 0;
        func_09C41D28_game_sub(&rot, (s32 *)&ang);
        func_09C41D10_game_sub(&m);
        func_09C41C60_game_sub(&m, &m, rot.y);
        func_09C41BB0_game_sub(&m, &m, rot.x);
        func_09C41B00_game_sub(&m, &m, rot.z);
        vec_xform(&s.center, &m, &t);
        vec_mul(&scale, &t, &from);
        vec_add_to(&o->unk210, &from);
        vec_mul(&scale, &t, &pos);
        vec_add_to(&o->unk200, &pos);
    } else {
        vec_mul(&scale, &s.center, &from);
        vec_add_to(&o->unk210, &from);
        vec_mul(&scale, &s.center, &pos);
        vec_add_to(&o->unk200, &pos);
    }
    if (o->unk1E9 == 1) {
        mask = o->unk27C;
        if (o->unk280 == 2) {
            mask |= 0x200;
        }
        if ((s32)((D_089CC438->unk6AF14 & 2) != 0) == 1) {
            mask |= 0x4000;
        }
        func_09C391C8_game_sub(D_09D1A060_game_sub, &from, &pos, r, mask, o);
    } else {
        if (o->unk1E8 == 0xC) {
            v = o->unk29A;
            if (v == 0x24 || v == 0x27 || v == 0xBD || v == 0xC0 || v == 0xA2 || v == 0xA3 ||
                v == 0xA6 || v == 0xA7 || v == 0x3B || v == 0x3C || v == 0x3F || v == 0x40 ||
                (u32)(v - 0xF5) < 2) {
                mask = 0x8086;
            } else {
                mask = 0x8004;
            }
        } else {
            mask = 0x8004;
        }
        if ((s32)((D_089CC438->unk6AF14 & 2) != 0) == 1) {
            mask |= 0x4000;
        }
        func_09C38AA8_game_sub(D_09D1A060_game_sub, &from, &pos, r, mask, o);
    }
}

}

#define MTX_ROTATE_Z func_09C41B00_game_sub
#define MTX_ROTATE_X func_09C41BB0_game_sub
#define MTX_ROTATE_Y func_09C41C60_game_sub
#define MTX_IDENTITY func_09C41D10_game_sub
#define MTX_ANGLES func_09C41D28_game_sub
#include "unk_mtx_rotate.h"
