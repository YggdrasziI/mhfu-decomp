/* unit_09B1B948: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1B948_game_task, with its jump
 * table jtbl_09C0E400_game_task in .data.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern char *D_089CC438;
extern s32 func_08864408(char *, s32, f32);
extern void func_08865E40(char *);
extern u8 func_0884FB38(char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_09AC8DE0_game_task(char *, char *);
extern void func_09B16F60_game_task(char *, s32, s32);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

extern "C" void func_09B1B948_game_task(char *p) {
    char *q;
    f32 d;

    *(u8 *)(p + 0x4B4) = 5;
    *(s16 *)(p + 0x35E) = 5;
    q = p + 0x790;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~1;
        *(f32 *)(p + 0x200) = 7370.0f;
        *(f32 *)(p + 0x204) = 680.0f;
        *(f32 *)(p + 0x208) = 5800.0f;
        *(f32 *)(p + 0x5D0) = 7550.0f;
        *(f32 *)(p + 0x5D4) = 680.0f;
        *(f32 *)(p + 0x5D8) = 7200.0f;
        *(s32 *)(p + 0x1F4) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        func_09AC5228_game_task(p, 2, 0, 0);
        *(s32 *)(p + 0x414) = 300;
        break;
    case 1:
        d = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(s32 *)(p + 0x1F4) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        if (--*(s32 *)(p + 0x414) <= 0 || d <= 100.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228_game_task(p, 1, 0, 0);
        }
        break;
    case 2:
        if (!((bool)(*(u16 *)(p + 0xBC) & 1) != 0)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228_game_task(p, 0x32, 0, 0);
        }
        break;
    case 3:
        if (!((bool)(*(u16 *)(p + 0xBC) & 1) != 0)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(f32 *)(p + 0x5D0) = 9150.0f;
            *(f32 *)(p + 0x5D4) = 0.0f;
            *(f32 *)(p + 0x5D8) = 9850.0f;
            func_09AC5228_game_task(p, 3, 0, 0);
        }
        break;
    case 4:
        if (func_08864408(p + 0x80, 0, 10.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 2;
            func_08865E40(p);
            *(f32 *)(p + 0x244) = 75.0f;
            *(f32 *)(p + 0x254) = -5.0f;
            *(f32 *)(p + 0x248) = 69.0f;
            *(s32 *)(p + 0x1F4) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            *(s32 *)(q + 0x20) = 0;
            *(s32 *)(q + 0x28) = 0;
            *(s32 *)(p + 0x410) &= ~1;
        }
        break;
    case 5:
        *(s32 *)(q + 0x24) = *(s32 *)(p + 0x1F4);
        func_09AC8DE0_game_task(p, q + 0x20);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 0;
            func_09AC5228_game_task(p, 5, 0, 0);
            func_08865E40(p);
            *(s32 *)(p + 0x410) |= 1;
        }
        break;
    case 6:
        if (!((bool)(*(u16 *)(p + 0xBC) & 1) != 0)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228_game_task(p, 0x33, 0, 0);
        }
        break;
    case 7:
        if (!((bool)(*(u16 *)(p + 0xBC) & 1) != 0)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228_game_task(p, 1, 0, 0);
        }
        break;
    case 8:
        if (func_0884FB38(D_089CC438, 0x141) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x4B4) = 0;
            *(s16 *)(p + 0x35E) = 0;
            func_09B16F60_game_task(p, 0, 0);
        }
        break;
    }
}
