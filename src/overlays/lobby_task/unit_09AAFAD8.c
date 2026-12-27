/* unit_09AAFAD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAFAD8_lobby_task.
 */
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

void func_09AAFAD8_lobby_task(Unk089BAF3C *p) {
    if ((s32)((p->unk10F8 & 1) != 0) != 1) {
        p->unk553 += 1;
        if (p->unk553 >= 10) {
            p->unk10F8 |= 1;
        }
    }
}
