/* unit_09B5B0F0: 0x09B5B0F0-0x09B5B1B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5B0F0_game_task.
 */
/* func_09B5B0F0_game_task, overlay game_task.ovl (ULES01213): rotates the
 * vector at +0x240 about Y by the angle at +0x1F4 (65536 units per turn) and
 * adds the result to the position at +0x200. Names and structures are
 * hypotheses read from the code.
 */

#pragma optimize_for_size off
typedef int s32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[0x1F4];
    s32 angle;
    char pad1F8[0x8];
    Vec pos;
    char pad210[0x30];
    Vec vel;
} Obj;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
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

void func_09B5B0F0_game_task(Obj *o) {
    Vec v;
    vec_copy(&o->vel, &v);
    rot_yp(&v, 6.2831855f * (360.0f * (f32)o->angle / 65536.0f / 360.0f));
    o->pos.x += v.x;
    o->pos.y += v.y;
    o->pos.z += v.z;
}
