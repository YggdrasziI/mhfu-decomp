/* unit_09B9F548: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9F548_game_task.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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

extern void func_08865F24(char *, Vec *, s16);

void func_09B9F548_game_task(char *o, char *owner) {
    Vec v;

    if (*(u8 *)(o + 0xD) == 0) {
        if (*(u8 *)(owner + 0x1E8) == 0x4F) {
            func_08865F24(owner, &v, 0xB);
            *(f32 *)(o + 0x40) = v.x;
            *(f32 *)(o + 0x44) = v.y;
            *(f32 *)(o + 0x48) = v.z;
        } else {
            func_08865F24(owner, &v, 6);
            *(f32 *)(o + 0x40) = v.x;
            *(f32 *)(o + 0x44) = v.y;
            *(f32 *)(o + 0x48) = v.z;
        }
    }
    *(s32 *)(o + 0x90) = *(s32 *)(owner + 0x1F0);
    *(s32 *)(o + 0x94) = *(s32 *)(owner + 0x1F4);
    *(s32 *)(o + 0x98) = *(s32 *)(owner + 0x1F8);
    vec_set((Vec *)(o + 0xE0), 0.0f, 0.0f, 1.0f, 1.0f);
    vec_rot_y((Vec *)(o + 0xE0), ANG(*(s32 *)(o + 0x94) + *(u16 *)(o + 0xF4)));
    *(f32 *)(o + 0xE0) *= *(f32 *)(o + 0xF0);
    *(f32 *)(o + 0xE8) *= *(f32 *)(o + 0xF0);
}
