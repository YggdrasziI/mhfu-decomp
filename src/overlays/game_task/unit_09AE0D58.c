/* unit_09AE0D58: 0x09AE0D58-0x09AE0E68, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0D58_game_task.
 */

/* func_09AE0D58_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Vec Vec;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_09AE0AD0_game_task(char *);

void func_09AE0D58_game_task(char *p, s32 count) {
    s32 diff;
    s32 abs;
    s32 step;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x414) = count;
        func_09AC5228_game_task(p, 0xE, 6, 0);
        *(s32 *)(p + 0x464) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        break;
    case 1:
        *(s32 *)(p + 0x464) = *(u16 *)(p + 0x464);
        diff = (u16)(*(s32 *)(p + 0x464) - *(s32 *)(p + 0x1F4));
        step = 0x200;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x200) {
            step = abs;
        }
        if (diff >= 0x8000) {
            *(s32 *)(p + 0x1F4) -= step;
        } else {
            *(s32 *)(p + 0x1F4) += step;
        }
        if (!(u8)((*(u16 *)(p + 0xBC) & 1) != 0)) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                func_09AE0AD0_game_task(p);
            }
        }
        break;
    }
}
