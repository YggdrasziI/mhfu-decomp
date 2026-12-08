/* unit_09AEACA8: 0x09AEACA8-0x09AEAD98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEACA8_game_task.
 */

/* func_09AEACA8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char D_09BD5BF4_game_task[];
extern char *D_09A4F06C;

extern void func_09AD9DD0_game_task(char *, char *);
extern s32 func_09AD9DE0_game_task(char *, char *);
extern void func_09AF18D8_game_task(char *, float);
extern void func_09AE93E8_game_task(char *);

void func_09AEACA8_game_task(char *p, u8 a1) {
    if (a1 == 1) {
        *(u8 *)(p + 0x523) = 1;
        *(u8 *)(p + 0x4B4) = 5;
        *(u16 *)(p + 0x35E) = 5;
        *(u16 *)(p + 0x2BA) = 5;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 4;
        func_09AD9DD0_game_task(p, D_09BD5BF4_game_task);
        if (*(s32 *)(D_09A4F06C + 0x88) == 0) {
            func_09AF18D8_game_task(p, 8.0f);
        }
        break;
    case 1:
        if ((u8)func_09AD9DE0_game_task(p, D_09BD5BF4_game_task) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AE93E8_game_task(p);
        }
        break;
    }
}
