/* unit_09B1FEA8: 0x09B1FEA8-0x09B201A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1FEA8_game_task.
 */

/* func_09B1FEA8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_08865A9C(char *, s32);
extern void func_09B27728_game_task(char *);
extern s32 func_08864408(float, char *, s32);

void func_09B1FEA8_game_task(char *p, s32 a1) {
    u8 s = *(u8 *)(p + 0x1D5);
    u32 d;
    u32 step;

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        switch (a1) {
        case 0:
            *(u16 *)(p + 0x76A) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            break;
        case 1:
            *(u16 *)(p + 0x76A) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) + 0x8000;
            break;
        case 2:
            *(u16 *)(p + 0x76A) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) + 0x4000;
            break;
        case 3:
            *(u16 *)(p + 0x76A) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) + 0xC000;
            break;
        case 4:
            *(u16 *)(p + 0x76A) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) + 0x9555;
            break;
        }
        d = (u16)(*(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4));
        if ((s32)(d < 0x8000) == 0) {
            func_09AC5228_game_task(p, 5, 0, 0);
        } else {
            func_09AC5228_game_task(p, 6, 0, 0);
        }
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) == 0 && (u8)func_08864408(8.0f, p + 0x80, 0)) {
            step = (u32)(409.6f * *(f32 *)(p + 0x4B0));
            d = (u16)(*(u16 *)(p + 0x76A) - *(u16 *)(p + 0x1F4));
            if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0 || func_08864408(88.0f, p + 0x80, 0) != 0) {
                if ((u16)(d + step) < step * 2) {
                    *(u8 *)(p + 0x1D5) += 1;
                    func_08865A9C(p, 0x20000);
                    func_09B27728_game_task(p);
                } else {
                    func_08865A9C(p, 0x20000);
                    if ((s32)(d < 0x8000) == 0) {
                        func_09AC5228_game_task(p, 5, 6, 0);
                    } else {
                        func_09AC5228_game_task(p, 6, 6, 0);
                    }
                }
            } else if ((u16)(d + step) < step * 2) {
                *(s32 *)(p + 0x1F4) = *(u16 *)(p + 0x76A);
            } else if (d < 0x8000) {
                *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) + step);
            } else {
                *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) - step);
            }
        }
        break;
    }
}
