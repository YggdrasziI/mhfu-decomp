/* unit_09B8F198: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8F198_game_task.
 * Sets up the object at p from the source o, then links p at the head of the
 * list at +0x502C of D_09C18FD0_game_task (+0x5030 last added, +0x5034 count).
 * Offsets are raw.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_09C18FD0_game_task;

void func_09B8F198_game_task(char *p, char *o, s32 arg2)
{
    char *g;
    char *n;

    *(u8 *)(p + 0xC) = 0x1A;
    *(u8 *)(p + 0xD) = arg2;
    *(u8 *)(p + 0x15) = *(u16 *)(o + 0x1E6);
    *(u8 *)(p + 0xF) = *(u8 *)(o + 0x1E9);
    *(u16 *)(p + 0xC2) = *(u16 *)(o + 0x324);
    *(char **)(p + 0x10) = o;
    *(u16 *)(p + 0x66) = *(s32 *)(o + 0x1F4);
    switch (arg2) {
    case 9:
    case 0x23:
    case 0x24:
    case 0x25:
        *(u16 *)(p + 0x66) += 0x8000;
        break;
    }
    *(s32 *)(p + 0x90) = *(s32 *)(o + 0x1F0);
    *(s32 *)(p + 0x94) = *(s32 *)(o + 0x1F4);
    *(s32 *)(p + 0x98) = *(s32 *)(o + 0x1F8);
    *(u8 *)(o + 0x33D) = 0;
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
