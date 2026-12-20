/* unit_09AAAF88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAAF88_lobby_task.
 */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
};

extern "C" {

extern char *D_089CC438;
extern char *D_08A631A0;
extern void func_08865ADC(char *, s32, s32, s32);
extern void func_08865A64(char *, s32);
extern void func_088D5C74(char *, s32, s32, s32);
extern s32 func_088D71F0(char *);
extern u8 func_09AA97E0_lobby_task(char *);
extern void func_09AAE270_lobby_task(char *);

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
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

void func_09AAAF88_lobby_task(char *p) {
    Vec v;
    Vec d;
    u8 r;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_08865ADC(p, 0, 0, 0);
        func_08865A64(p, 0x600);
        *(s32 *)(p + 0x3F4) = 0;
        *(s16 *)(p + 0x630) = 0x1E;
        if ((s32)((*(s32 *)(p + 0x10F8) & 1) != 0) == 1) {
            if (*(u16 *)(p + 0x324) != 0x27) {
                func_088D5C74(p, 0x27, 4, 0);
            }
            *(f32 *)(p + 0x94) = 2.0f;
            *(f32 *)(p + 0xD4) = 2.0f;
        } else {
            if (*(u16 *)(p + 0x324) != 3) {
                func_088D5C74(p, 3, 0, 0x3A);
            }
            *(f32 *)(p + 0x94) = 2.5f;
            *(f32 *)(p + 0xD4) = 2.5f;
        }
        *(u16 *)(p + 0x320) = *(s32 *)(p + 0x1F4);
        break;
    case 1:
    default:
        if (*(u8 *)(D_089CC438 + 0x28) == *(u16 *)(p + 0x1E6) && *(u16 *)(p + 0x49E) >= 0x28) {
            *(u16 *)(p + 0x320) = func_088D71F0(p);
        }
        v.x = 0.0f;
        v.y = 0.0f;
        if ((s32)((*(s32 *)(p + 0x10F8) & 1) != 0) != 0) {
            v.z = 1.0f;
        } else {
            v.z = 5.0f;
        }
        vec_xform((Mtx *)(p + 0x10), &v, &d);
        if (*(u8 *)(D_089CC438 + 0x28) == *(u16 *)(p + 0x1E6)) {
            *(f32 *)(p + 0x200) += d.x;
            *(f32 *)(p + 0x208) += d.z;
        }
        if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) != 0) {
            r = func_09AA97E0_lobby_task(p);
            if (r != 5 && (*(u8 *)(D_089CC438 + 0x28) == *(u16 *)(p + 0x1E6) ||
                           (s32)((*(s32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0)) {
                if (r != 0) {
                    if (*(s16 *)(p + 0x630) == 0) {
                        ((Obj *)p)->vfunc_6C(0, 1, 0);
                    } else {
                        func_09AAE270_lobby_task(p);
                    }
                } else {
                    ((Obj *)p)->vfunc_6C(0, 4, 0);
                }
            } else {
                func_09AAE270_lobby_task(p);
            }
        }
        break;
    }
}

}
