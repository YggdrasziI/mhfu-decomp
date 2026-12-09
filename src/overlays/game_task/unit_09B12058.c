#pragma optimize_for_size off
/* unit_09B12058: 0x09B12058-0x09B12118, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B12058_game_task.
 */

typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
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

void func_09B12058_game_task(char *p) {
    Vec v;

    vec_copy((Vec *)(p + 0x240), &v);
    vec_rot_y(&v, 6.2831855f * ((360.0f * (f32)*(s32 *)(p + 0x1F4) / 65536.0f) / 360.0f));
    *(f32 *)(p + 0x200) += v.x;
    *(f32 *)(p + 0x204) += v.y;
    *(f32 *)(p + 0x208) += v.z;
}
