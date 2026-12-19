/* unit_09D21708: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21708_em54.
 */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x80 - 0x4];
    char anim[0x3C]; /* 0x80 */
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x200 - 0x1E9];
    f32 pos[4]; /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x41E - 0x418];
    s16 h41E; /* 0x41E */
    char pad420[0x4B6 - 0x420];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x4B9 - 0x4B7];
    u8 b4B9; /* 0x4B9 */
    char pad4BA[0x6DB - 0x4BA];
    u8 b6DB; /* 0x6DB */
};

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

extern "C" {
void func_09AD8778(Obj *o, s32 a);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
s32 func_08864348(f32, char *, s32);
s32 func_08865BAC(Obj *);
void func_09C91548(Obj *, s32);
Mtx *func_08865F68(Obj *, s32);
void func_09C58D68(Obj *, s32, s32, s32, Vec *, f32);
void func_09C6F4B8(Vec *, s32, f32);
void func_09C8A430(f32, Obj *, s32, s32);

void func_09D21708_em54(Obj *p, s32 arg1) {
    Mtx m;
    Vec v;
    Vec off;
    f32 t;
    f32 w;

    func_09AD8778(p, 3);
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228(p, 0x23, 0, 0);
        p->timer = 3;
        break;
    case 1:
        if (arg1 == 0) {
            t = 56.0f;
            w = 1.0f;
            if (func_08864348(t, p->anim, 0) || func_08864348(102.0f, p->anim, 0)) {
                if ((u8)func_08865BAC(p)) {
                    func_09C91548(p, 1);
                    mtx_copy(&m, func_08865F68(p, 0x25));
                    off.y = -45.0f;
                    off.z = 165.0f;
                    off.x = 0.0f;
                    vec_xform(&m, &off, &off);
                    v.x = m.m[12];
                    v.y = m.m[13];
                    v.z = m.m[14];
                    v.x += off.x;
                    v.y += off.y;
                    v.z += off.z;
                    func_09C58D68(p, 0, 9, 0, &v, w);
                    func_09C6F4B8(&v, 0x14, 4.0f);
                }
            }
        } else {
            if (func_08864348(46.0f, p->anim, 0) && (u8)func_08865BAC(p)) {
                func_09C8A430(1.0f, p, 6, 0);
            }
        }
        if ((s32)((p->flagsBC & 1) != 0) == 0) {
            if (--p->timer <= 0) {
                p->state++;
                if (arg1 == 0) {
                    p->vfunc_88(0, 5, 4);
                } else {
                    p->vfunc_88(0, 0x1A, 4);
                }
            }
        }
        break;
    case 2:
        if (p->b6DB) {
            if (arg1 == 0) {
                p->vfunc_88(0, 5, 4);
            } else {
                p->vfunc_88(0, 0x1A, 4);
            }
        }
        break;
    }
}
}
