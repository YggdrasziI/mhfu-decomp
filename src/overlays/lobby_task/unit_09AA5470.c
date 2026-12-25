/* unit_09AA5470: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA5470_lobby_task.
 */
#include "unk_shop.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

u16 func_09AA5470_lobby_task(Unk09B23698 *o, u16 level, u16 op) {
    u16 n;
    s32 h;

    switch (op) {
    case 0:
        n = (level & 0xF) >= 4 ? 4 : (u16)((level & 0xF) + 1);
        h = level;
        h &= 0xF0;
        h |= n;
        level = h;
        break;
    case 1:
        level |= 0x10;
        level &= ~0x20;
        break;
    case 2:
        level &= ~0x10;
        break;
    case 3:
    case 9:
        level |= 0x20;
        level &= ~0x90;
        break;
    case 4:
    case 10:
        level &= ~0x20;
        break;
    case 5:
        level |= 0x40;
        break;
    case 6:
        level &= ~0x40;
        break;
    case 7:
        level |= 0x80;
        level &= ~0x20;
        break;
    case 8:
        level &= ~0x80;
        break;
    }
    return level;
}
