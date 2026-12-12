/* unit_09B36F10: 0x09B36F10-0x09B37128, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B36F10_game_task.
 */

/* func_09B36F10_game_task: calls func_088DCEBC, then when
 * func_09B31CC8_game_task returns 0 calls func_09B31A10_game_task(o, 0, 0);
 * else sets the byte at +0x613 to 1 and the halfword at +0x2BA to 2 and steps
 * the byte state at +0x1D5: state 0 starts func_09AC5228_game_task(o, 4, 0,
 * 100), stores 100.0f or 70.0f (by `a1`) at +0x248 and copies two words into
 * the block at +0x7A0; state 1 updates, may spawn an effect at a position
 * built from the object, and calls func_09B31A40_game_task once the float at
 * +0x76C is <= 0. */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_089CC438;
extern s32 D_09A4F0C4;
extern char *D_089CBBE4;

extern char *func_088DCEBC(s32, u8);
extern u8 func_09B31CC8_game_task(char *);
extern void func_09B31A10_game_task(char *, s32, s32);
extern void func_09B31A40_game_task(char *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AC8DE0_game_task(char *, char *);
extern u8 func_09AD9A10_game_task(char *, s32, u8);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_09B41820_game_task(char *, s32, s32);
extern void func_09C6F4B8(f32 *, s32, f32);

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

void func_09B36F10_game_task(char *o, s32 a1) {
    char *p = o + 0x790;
    char *g;
    Vec v;

    func_088DCEBC(D_09A4F0C4, *(u8 *)(D_089CC438 + 0x28));
    if (func_09B31CC8_game_task(o) == 0) {
        func_09B31A10_game_task(o, 0, 0);
        return;
    }
    *(u8 *)(o + 0x613) = 1;
    *(s16 *)(o + 0x2BA) = 2;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        *(u8 *)(o + 0x280) = 0;
        *(u8 *)(o + 0x5F7) = 0;
        func_09AC5228_game_task(o, 4, 0, 100);
        func_08865E40(o);
        if (a1 == 0) {
            *(f32 *)(o + 0x248) = 70.0f;
        } else {
            *(f32 *)(o + 0x248) = 100.0f;
        }
        *(s32 *)(p + 0x10) = *(s32 *)(o + 0x1F0);
        *(s32 *)(p + 0x14) = *(s32 *)(o + 0x1F4);
        *(s32 *)(p + 0x18) = 0;
        break;
    case 1:
        func_09AC8DE0_game_task(o, p + 0x10);
        func_09AD9A10_game_task(o, 0x10, 2);
        if ((*(u16 *)(D_089CC438 + 0x1C) & 7) == 0) {
            func_08812F90(D_089CBBE4, 5, o);
            func_09B41820_game_task(o, 0x42, 0x13);
        }
        if (*(u8 *)(o + 0x1E8) == 0x54) {
            g = D_089CC438;
            if (*(u16 *)(o + 0x29A) == *(u16 *)(g + 0x6AF0E)) {
                vec_set(&v, *(f32 *)(o + 0x200), *(f32 *)(o + 0x2A0), *(f32 *)(o + 0x208), 1.0f);
                if (*(u16 *)(g + 0x1C) & 3) {
                    func_09C6F4B8(&v.x, 0x14, 20.0f);
                }
            }
        }
        if (*(f32 *)(o + 0x76C) <= 0.0f) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            func_09B31A40_game_task(o);
        }
        break;
    }
}
