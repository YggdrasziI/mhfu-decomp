/* unit_09B16870: 0x09B16870-0x09B16AC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16870_game_task.
 */

/* func_09B16870_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_08A631A0;
extern void func_09ACC3A0_game_task(char *p);
extern void func_09ACC480_game_task(char *p);
extern void func_09ACC558_game_task(char *p);
extern void func_09ACC640_game_task(char *p);
extern void func_09ACC7B8_game_task(char *p);
extern void func_09ACC930_game_task(char *p);
extern void func_09AC8690_game_task(char *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09B16870_game_task(char *p, s32 id, u8 arg2) {
    u16 i;

    switch ((u16)id) {
    case 1:
        if (*(u8 *)(p + 0x4B9) == 1 && *(u16 *)(p + 0x50A) == 1 && *(u16 *)(p + 0x50C) == 0 &&
            (i = *(u16 *)(p + 0x50E)) != 0xFF && (s32)*(u16 *)(p + 0x322) % 2 == 0 &&
            ((f32 *)(p + 0x658))[i] > *(f32 *)(p + 0x650)) {
            id = 5;
        }
        break;
    case 0xC:
        if (*(u8 *)(p + 0x6DB) != 0 &&
            ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0 || arg2 != 0) &&
            *(u8 *)(p + 0x4B9) == 1 && *(u16 *)(p + 0x50A) == 1 && *(u16 *)(p + 0x50C) == 0 &&
            (i = *(u16 *)(p + 0x50E)) != 0xFF && (s32)*(u16 *)(p + 0x322) % 2 == 0 &&
            ((f32 *)(p + 0x658))[i] > *(f32 *)(p + 0x650)) {
            id = 5;
        }
        break;
    case 7:
        func_09ACC3A0_game_task(p);
        break;
    case 8:
        func_09ACC558_game_task(p);
        break;
    case 0xA:
        func_09ACC7B8_game_task(p);
        break;
    case 0xD:
        func_09ACC480_game_task(p);
        break;
    case 0xE:
        func_09ACC640_game_task(p);
        break;
    case 0xF:
        p[0x5F2] = 0;
        break;
    case 0x10:
        func_09ACC930_game_task(p);
        break;
    }
    p[0x280] = 0;
    func_09AC8690_game_task(p, 0, id, arg2);
}
