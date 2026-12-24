/* unit_09A6BDF8: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BDF8_arcade_task.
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

void func_09A6BDF8_arcade_task(char *arg0) {
    char *st;
    char *sv;

    sv = (char *)D_089CC438 + 0x6ADFC;
    st = (char *)D_089CC438 + 0x4A0;
    memcpy(sv, st + 0x3F28, 0x60);
    memcpy(sv + 0x60, st + 0x20, 0xC);
    memcpy(sv + 0x6C, st + 0x2C, 0x3C);
}
