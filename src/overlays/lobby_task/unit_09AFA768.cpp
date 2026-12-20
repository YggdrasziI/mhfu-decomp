/* unit_09AFA768: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFA768_lobby_task.
 * Initialiser: handler, animation, position and optional base matrix.
 */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

/* Placeholder class: only the vtable slot offset is known. */
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();
#define F(T, p, o) (*(T *)((char *)(p) + (o)))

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

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

extern "C" {

void func_09AFA768_lobby_task(char *o, u8 arg1, s32 arg2, u16 arg3, Vec *pos, Mtx *m) {
    PMF pm;

    F(s32, o, 4) = 3;
    F(s32, o, 8) = 0;
    F(s32, o, 0xC) = 0;
    pm = &C::v3;
    if (pm) {
        F(PMF, o, 0x1C) = pm;
    }
    F(s32, o, 0x34) = arg2;
    F(u8, o, 0x39) = arg1;
    F(u16, o, 0x3C) = arg3;
    F(f32, o, 0x50) = pos->x;
    F(f32, o, 0x54) = pos->y;
    F(f32, o, 0x58) = pos->z;
    F(f32, o, 0x5C) = pos->w;
    if (m != 0) {
        mtx_copy((Mtx *)(o + 0xA0), m);
    } else {
        mtx_identity((Mtx *)(o + 0xA0));
    }
}

}
