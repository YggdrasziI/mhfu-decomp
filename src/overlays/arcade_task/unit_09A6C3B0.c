/* unit_09A6C3B0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C3B0_arcade_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern int memcpy(char *, char *, s32);

void func_09A6C3B0_arcade_task(char *arg0) {
    char *sv;
    char *st;

    st = (char *)D_089CC438 + 0x4A0;
    sv = (char *)D_089CC438 + 0x6ADFC;
    memcpy(st + 0x3F28, sv, 0x60);
    memcpy(st + 0x20, sv + 0x60, 0xC);
    memcpy(st + 0x2C, sv + 0x6C, 0x3C);
}
