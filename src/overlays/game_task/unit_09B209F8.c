/* unit_09B209F8: 0x09B209F8-0x09B20CF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B209F8_game_task.
 */

#pragma optimize_for_size off

/* func_09B209F8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec Vec;

extern s32 func_08864408(f32, char *, s32);
extern void func_08865A9C(char *, s32);
extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B27728_game_task(char *);

void func_09B209F8_game_task(char *p, s32 dir) {
    u32 step;
    u32 diff;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        switch (dir) {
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
        if ((u16)(*(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4)) >= 0x8000U) {
            func_09AC5228_game_task(p, 7, 0, 0);
        } else {
            func_09AC5228_game_task(p, 8, 0, 0);
        }
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) != 0) {
            break;
        }
        if ((u8)func_08864408(6.0f, p + 0x80, 0) == 0) {
            break;
        }
        step = (u32)(564.9655f * *(f32 *)(p + 0x4B0));
        diff = (u16)(*(u16 *)(p + 0x76A) - *(u16 *)(p + 0x1F4));
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0 || func_08864408(64.0f, p + 0x80, 0) != 0) {
            if ((u16)(diff + step) < step * 2) {
                *(u8 *)(p + 0x1D5) += 1;
                func_08865A9C(p, 0x20000);
                func_09B27728_game_task(p);
            } else {
                func_08865A9C(p, 0x20000);
                if (diff >= 0x8000) {
                    func_09AC5228_game_task(p, 7, 4, 0);
                } else {
                    func_09AC5228_game_task(p, 8, 4, 0);
                }
            }
        } else if ((u16)(diff + step) < step * 2) {
            *(s32 *)(p + 0x1F4) = *(u16 *)(p + 0x76A);
        } else if (diff < 0x8000) {
            *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) + step);
        } else {
            *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) - step);
        }
        break;
    }
}
