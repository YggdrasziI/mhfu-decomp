/* unit_09B9BE38: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9BE38_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern char *D_09C18FD0_game_task;

void func_09B9BE38_game_task(char *p, f32 *pos, s32 kind, s32 delay) {
    char *g;
    char *n;

    *(u8 *)(p + 0xC) = 0x25;
    *(u8 *)(p + 0xD) = kind;
    *(u8 *)(p + 0x15) = 0;
    *(u8 *)(p + 0xF) = 0;
    *(s16 *)(p + 0xC2) = 0;
    *(s32 *)(p + 0x10) = 0;
    *(f32 *)(p + 0x40) = pos[0];
    *(f32 *)(p + 0x44) = pos[1];
    *(f32 *)(p + 0x48) = pos[2];
    *(f32 *)(p + 0x4C) = pos[3];
    *(u8 *)(p + 0x8B) = delay;
    *(u16 *)(p + 0x18) = D_089CC438->unk6AF0E;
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
