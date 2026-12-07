/* unit_09ACC8A0: 0x09ACC8A0-0x09ACC930, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC8A0_game_task.
 */

/* func_09ACC8A0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

typedef char Obj;

extern void func_09ACC558_game_task(Obj *);
extern void func_09ACC640_game_task(Obj *);
extern void func_09ACC7B8_game_task(Obj *);

void func_09ACC8A0_game_task(Obj *p) {
    if (*(u8 *)(p + 0x522) & 8) {
        func_09ACC7B8_game_task(p);
    }
    if (*(u8 *)(p + 0x522) & 1) {
        func_09ACC640_game_task(p);
    }
    if (*(u8 *)(p + 0x522) & 2) {
        func_09ACC558_game_task(p);
    }
    *(u8 *)(p + 0x3CF) = 4;
    *(u8 *)(p + 0x521) = 5;
    *(u8 *)(p + 0x522) |= 0x10;
    *(u8 *)(p + 0x523) = 1;
    *(s16 *)(p + 0x782) = 0x1518;
}
