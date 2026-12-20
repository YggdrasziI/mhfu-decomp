/* unit_09B77BE8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B77BE8_game_task.
 * Sets up the object at p (type 8) from o and links it at the list head.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_09C18FD0_game_task;

void func_09B77BE8_game_task(char *p, char *o, s32 arg2, s32 arg3) {
    char *g;
    char *n;

    *(u8 *)(p + 0xC) = 8;
    *(u8 *)(p + 0xD) = arg2;
    *(u8 *)(p + 0x8B) = arg3;
    *(u8 *)(p + 0x15) = *(u16 *)(o + 0x1E6);
    *(u8 *)(p + 0xF) = *(u8 *)(o + 0x1E9);
    *(char **)(p + 0x10) = o;
    *(u16 *)(p + 0x66) = *(s32 *)(o + 0x1F4);
    g = D_09C18FD0_game_task;
    n = *(char **)(g + 0x502C);
    if (n == 0) {
        *(char **)(g + 0x502C) = p;
    } else {
        *(char **)(p + 4) = n;
        *(char **)(p + 8) = 0;
        *(char **)(*(char **)(g + 0x502C) + 8) = p;
        *(char **)(g + 0x502C) = p;
    }
    *(char **)(g + 0x5030) = p;
    *(s32 *)(g + 0x5034) += 1;
}
