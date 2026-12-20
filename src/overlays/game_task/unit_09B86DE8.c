/* unit_09B86DE8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B86DE8_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_09C18FD0_game_task;
extern void func_09B87180_game_task(char *, char *);

void func_09B86DE8_game_task(char *p, char *o, s32 arg2)
{
    char *g;
    char *n;

    *(u8 *)(p + 0xC) = 0xE;
    *(u8 *)(p + 0xD) = arg2;
    *(u8 *)(p + 0x15) = *(u16 *)(o + 0x1E6);
    *(u8 *)(p + 0xF) = *(u8 *)(o + 0x1E9);
    *(char **)(p + 0x10) = o;
    *(u16 *)(p + 0x66) = *(s32 *)(o + 0x1F4);
    *(u16 *)(p + 0x18) = *(u16 *)(o + 0x29A);
    func_09B87180_game_task(p, o);
    *(u8 *)(p + 0x75) = 0;
    *(u8 *)(o + 0x33D) = 0;
    *(u8 *)(o + 0x3F8) = 0;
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
