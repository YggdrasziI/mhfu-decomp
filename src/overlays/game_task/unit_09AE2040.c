/* unit_09AE2040: 0x09AE2040-0x09AE2138, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2040_game_task.
 */

/* func_09AE2040_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09ABAEF0_game_task(char *);
extern void func_09AE0AD0_game_task(char *);

void func_09AE2040_game_task(char *p) {
    s32 a;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        *(u8 *)(p + 0x280) = 0;
        a = (u16)(*(u16 *)(p + 0x360) - *(s32 *)(p + 0x1F4));
        if (a > 0x6000 && a < 0xA000) {
            func_09AC5228_game_task(p, 0x14, 0, 0);
        } else if (a < 0x8000) {
            func_09AC5228_game_task(p, 0x3C, 0, 0);
        } else {
            func_09AC5228_game_task(p, 0x3D, 0, 0);
        }
        func_09ABAEF0_game_task(p);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09AE0AD0_game_task(p);
        }
        break;
    }
}
