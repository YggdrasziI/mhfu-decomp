/* unit_09AE1360: 0x09AE1360-0x09AE1490, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE1360_game_task.
 */

/* func_09AE1360_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char D_09BD4528_game_task[];

extern void func_08865A64(char *, s32);
extern void func_08865A9C(char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AD9DD0_game_task(char *, char *);
extern s32 func_09AD9DE0_game_task(char *, char *);
extern void func_09AE0AD0_game_task(char *);

void func_09AE1360_game_task(char *p, s32 a1) {
    u8 s = *(u8 *)(p + 0x1D5);
    u32 d;

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        if (a1 == 0) {
            func_09AD9DD0_game_task(p, D_09BD4528_game_task);
        } else {
            *(u16 *)(p + 0x76A) = *(s32 *)(p + 0x1F4) + 0x4000;
        }
        d = (u16)(*(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4));
        if (d <= 0x1000 || d >= 0xF000) {
            func_08865A64(p, 0x20000);
            func_09AC5228_game_task(p, 2, 0, 0);
        } else if (d >= 0x8000) {
            func_09AC5228_game_task(p, 5, 0, 0);
        } else {
            func_09AC5228_game_task(p, 4, 0, 0);
        }
        break;
    case 1:
        if ((u8)func_09AD9DE0_game_task(p, D_09BD4528_game_task) == 1) {
            func_08865A9C(p, 0x20000);
            func_09AE0AD0_game_task(p);
        }
        break;
    }
}
