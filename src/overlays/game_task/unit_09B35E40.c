/* unit_09B35E40: 0x09B35E40-0x09B36038, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B35E40_game_task.
 * State step of an object (names are hypotheses). The `case 0:` label in
 * the first inner switch keeps the compare with 3 that the original has
 * (`case 3: default:` alone drops it).
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern u8 func_09AD9A10_game_task(char *, s32, u8);
extern void func_09AD9B50_game_task(char *, s32, s32);
extern void func_09B31A10_game_task(char *, s32, s32);

static inline void dist_to(f32 *b, f32 *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

void func_09B35E40_game_task(char *p, s32 mode) {
    u8 st;
    f32 d;

    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x280) = 0;
        *(u8 *)(p + 0x5F7) = 0;
        *(s32 *)(p + 0x414) = 120;
        switch ((u8)mode) {
        case 0:
        case 3:
        default:
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228_game_task(p, 0x17, 0, 0);
            break;
        case 1:
            *(u8 *)(p + 0x1D5) = 2;
            func_09AC5228_game_task(p, 9, 0, 0);
            break;
        case 2:
            *(u8 *)(p + 0x1D5) = 2;
            func_09AC5228_game_task(p, 3, 0, 0);
            break;
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09AC5228_game_task(p, 3, 0, 0x44);
        }
    case 2:
        switch ((u8)mode) {
        case 3:
            if (func_09AD9A10_game_task(p, 0x80, 0) == 1) {
                (*(u8 *)(p + 0x1D5))++;
                func_09B31A10_game_task(p, 0, 0);
            }
            break;
        default:
            if (*(u8 *)(p + 0x637) != 0) {
                func_09AD9B50_game_task(p, 0x80, 0);
            }
            if (--*(s32 *)(p + 0x414) <= 0 ||
                (*(u8 *)(p + 0x637) != 0 &&
                 (dist_to((f32 *)(p + 0x5D0), (f32 *)(p + 0x200), &d), d) < 700.0f * *(f32 *)(p + 0x220))) {
                (*(u8 *)(p + 0x1D5))++;
                func_09B31A10_game_task(p, 0, 0);
            }
            break;
        }
        break;
    }
}
