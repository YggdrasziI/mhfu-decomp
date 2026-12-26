/* unit_09A6E1B8: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6E1B8_arcade_task.
 */
#include "unk_task.h"
#include "unk_save.h"

typedef signed char s8;
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk09A44C60 *D_09A44C60;
}

char *Unk089BAD98::func_09A6E1B8_arcade_task(u8 idx) {
    char *p;
    s32 off;

    p = (char *)&D_09A44C60->unk94C->unk142300[idx];
    off = *(s32 *)p;
    if (off == 0) {
        return 0;
    }
    p = (char *)off + (s32)p;
    if (*(s32 *)p & 0x1000000) {
        return p;
    }
    return 0;
}
