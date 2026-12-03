/* unit_09CC03A0: 0x09CC03A0-0x09CC04B0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC03A0_game_sub.
 */

/* unit_09CC03A0: func_09CC03A0_game_sub, overlay game_sub.ovl (ULES01213)
 * The pointer to member is a local initialised from a constant to a VIRTUAL
 * member: the compiler emits {0, 0x14, 0} (this delta, vtable slot offset,
 * vptr offset) in the unit's .data, 12 bytes at 0x09CF8848, with no
 * relocation. Offset 0x14 is the fourth virtual function (8-byte vtable
 * header). C is a placeholder class; v0..v3 are placeholder names.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {
void func_09CC03A0_game_sub(char *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4,
                            Vec *arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9,
                            u16 arg10) {
    *(s32 *)(arg0 + 0x4) = 3;
    *(s32 *)(arg0 + 0x8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    PMF pm = &C::v3;
    if (pm) {
        *(PMF *)(arg0 + 0x1C) = pm;
    }
    *(s32 *)(arg0 + 0x28) = arg1;
    *(s32 *)(arg0 + 0x54) = arg2;
    *(s32 *)(arg0 + 0x58) = arg3;
    *(s32 *)(arg0 + 0x5C) = arg4;
    vec_copy(arg5, (Vec *)(arg0 + 0x40));
    *(s16 *)(arg0 + 0x68) = arg6;
    *(s32 *)(arg0 + 0x60) = arg7;
    *(s32 *)(arg0 + 0x64) = arg8;
    *(s32 *)(arg0 + 0x50) = arg9;
    *(u16 *)(arg0 + 0x6A) = arg10;
}
}
