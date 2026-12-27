/* unit_09AAFB68: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAFB68_lobby_task.
 */
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

void func_09AAFB68_lobby_task(Unk089BAF3C *p) {
    if (p->unk10F0 != 0 && p->unk10F0 != -1) {
        p->unk10F0 -= 1;
    }
    if (p->unk10F0 == 0 && p->unk80.unk10[0].unk2E == 0) {
        p->unk4 &= ~4;
    }
    if ((s32)((p->unk4 & 4) != 0) == 0) {
        if (p->unk230 < 0xEF) {
            p->unk230 += 0x10;
        } else {
            p->unk230 = 0xFF;
        }
    }
}
