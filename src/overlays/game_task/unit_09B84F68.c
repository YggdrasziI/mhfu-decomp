/* unit_09B84F68: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B84F68_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;

static inline void link(char *p) {
    char *g;
    char *n;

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

void func_09B84F68_game_task(char *p, char *o, s32 arg2) {
    *(u8 *)(p + 0xC) = 0xB;
    *(u8 *)(p + 0xD) = arg2;
    *(u8 *)(p + 0x15) = *(u16 *)(o + 0x1E6);
    *(u8 *)(p + 0xF) = *(u8 *)(o + 0x1E9);
    *(u16 *)(p + 0xC2) = *(u16 *)(o + 0x324);
    *(char **)(p + 0x10) = o;
    *(u16 *)(p + 0x66) = *(s32 *)(o + 0x1F4);
    *(s32 *)(p + 0x90) = *(s32 *)(o + 0x1F0);
    *(s32 *)(p + 0x94) = *(s32 *)(o + 0x1F4);
    *(s32 *)(p + 0x98) = *(s32 *)(o + 0x1F8);
    *(s32 *)(p + 0x9C) = *(s32 *)(o + 0x1FC);
    *(u8 *)(o + 0x33D) = 0;
    link(p);
}
