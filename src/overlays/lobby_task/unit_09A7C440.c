/* unit_09A7C440: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C440_lobby_task.
 */
#include "unk_main.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk08A631A0 *D_08A631A0;
extern char *D_09A0B544;

static inline u8 online(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

u8 func_09A7C440_lobby_task(char *o) {
    u8 ret = 0;

    if (online() == 1 && *(u8 *)(o + 0x12D98) == 0 && *(u8 *)(D_09A0B544 + 0x12D5) != 5) {
        if ((s32)((*(s32 *)(D_09A0B544 + 0x12C4) & 0x400) != 0) != 0) {
            *(s32 *)(D_09A0B544 + 0x12C4) &= ~0x400;
            *(s32 *)(D_09A0B544 + 0x12C4) &= ~0x200;
            *(s32 *)o = 0x11;
            ret = 1;
        }
    }
    return ret;
}
