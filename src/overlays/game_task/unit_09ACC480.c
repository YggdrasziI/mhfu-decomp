/* unit_09ACC480: 0x09ACC480-0x09ACC558, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC480_game_task.
 */

/* func_09ACC480_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern s32 D_09BC7F50_game_task;

extern void func_09ACC7B8_game_task(char *p);
extern void func_09ACC558_game_task(char *p);
extern void func_09ACC930_game_task(char *p);
extern void func_09AC92B0_game_task(char *p, s32 a, s32 b);

void func_09ACC480_game_task(char *p) {
    if (*(u8 *)(p + 0x522) & 8) {
        func_09ACC7B8_game_task(p);
    }
    if (*(u8 *)(p + 0x522) & 2) {
        func_09ACC558_game_task(p);
    }
    if (*(u8 *)(p + 0x522) & 0x10) {
        func_09ACC930_game_task(p);
    }
    *(s32 *)(p + 0x554) = 0;
    *(s32 *)(p + 0x688) = 0;
    *(s32 *)(p + 0x558) = 0;
    *(s32 *)(p + 0x68C) = 0;
    *(s32 *)(p + 0x55C) = 0;
    *(s32 *)(p + 0x690) = 0;
    *(s32 *)(p + 0x560) = 0;
    *(s32 *)(p + 0x694) = 0;
    *(u8 *)(p + 0x54A) = 0;
    *(s16 *)(p + 0x44C) = 0;
    *(s16 *)(p + 0x44E) = 0;
    *(s32 *)(p + 0x49C) = D_09BC7F50_game_task;
    *(u8 *)(p + 0x3CF) = 2;
    *(u8 *)(p + 0x521) = 1;
    *(u8 *)(p + 0x522) |= 1;
    *(u8 *)(p + 0x523) = 1;
    func_09AC92B0_game_task(p, 0, 0);
    *(s16 *)(p + 0x77E) = 0x1518;
}
