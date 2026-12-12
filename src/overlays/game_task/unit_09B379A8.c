/* unit_09B379A8: 0x09B379A8-0x09B37C18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B379A8_game_task.
 */

/* func_09B379A8_game_task: when func_09B31CC8_game_task returns 0 calls
 * func_09B31A10_game_task(o, 0, 0); else steps the byte state at +0x1D5:
 * state 0 starts func_09AC5228_game_task(o, 4, 0, 0) and, when the byte at
 * +0x579 is <= 0, fills the block at +0x790 from the position at +0x200 and
 * passes it to func_09AB34A0_game_task; state 1 counts down +0x414 and then
 * starts func_09AC5228_game_task(o, 0x16, 0, 0); state 2 checks animation
 * keys and calls func_09B31A10_game_task once bit 0 of +0xBC is clear. The
 * byte at +0x4C0 is set to 2 afterwards. */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern char *D_09C121B0_game_task;
extern char *D_09C18FD0_game_task;

extern u8 func_09B31CC8_game_task(char *);
extern void func_09B31A10_game_task(char *, s32, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_09AB34A0_game_task(char *, char *);
extern s32 func_08864348(char *, s32, f32);
extern s32 func_08864408(char *, s32, f32);
extern void func_09B653C8_game_task(char *, char *, s32);

static inline void vec_set(char *dst, f32 x, f32 y, f32 z, f32 w) {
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

void func_09B379A8_game_task(char *o) {
    char *p;
    f32 t;

    if (func_09B31CC8_game_task(o) == 0) {
        func_09B31A10_game_task(o, 0, 0);
        return;
    }
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        *(u8 *)(o + 0x5F7) = 0;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x414) = 1;
        *(u8 *)(o + 0x613) = 10;
        *(s16 *)(o + 0x2BA) = 2;
        func_09AC5228_game_task(o, 4, 0, 0);
        if (*(s8 *)(o + 0x579) <= 0) {
            p = o + 0x790;
            vec_set(p + 0x20, *(f32 *)(o + 0x200), *(f32 *)(o + 0x204), *(f32 *)(o + 0x208), 1.0f);
            *(f32 *)(o + 0x7C0) = 6000.0f;
            *(u16 *)(o + 0x7C8) = *(u16 *)(o + 0x29A);
            *(u8 *)(o + 0x7C6) = 3;
            func_09AB34A0_game_task(D_09C121B0_game_task, p + 0x20);
            *(u8 *)(p + 0x4D) = 1;
        }
        break;
    case 1:
        *(u8 *)(o + 0x613) = 1;
        *(s16 *)(o + 0x2BA) = 2;
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            func_09AC5228_game_task(o, 0x16, 0, 0);
            *(u8 *)(o + 0x523) = 1;
        }
        break;
    case 2:
        if (*(s8 *)(o + 0xBE) != 0) {
            *(u8 *)(o + 0x613) = 1;
            *(s16 *)(o + 0x2BA) = 2;
        } else {
            t = 2.0f;
            if (*(f32 *)(o + 0x4B0) != 1.0f) {
                t *= *(f32 *)(o + 0x4B0);
            }
            if (func_08864348(o + 0x80, 0, t)) {
                func_09B653C8_game_task(D_09C18FD0_game_task, o, 6);
            }
            if (func_08864348(o + 0x80, 0, 52.0f)) {
                func_09B653C8_game_task(D_09C18FD0_game_task, o, 7);
            }
            if (func_08864408(o + 0x80, 0, 40.0f) == 0) {
                *(u8 *)(o + 0x575) = 2;
                *(u8 *)(o + 0x276) = 2;
            }
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            *(u8 *)(o + 0x523) = 0;
            func_09B31A10_game_task(o, 0, 0);
        }
        break;
    }
    *(u8 *)(o + 0x4C0) = 2;
}
