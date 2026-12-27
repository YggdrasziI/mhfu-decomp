/* unit_09AAF5D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF5D8_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

void func_09AAF5D8_lobby_task(Unk088CE05C *p) {
    if (*(s32 *)&p->unk480 & 0x800000) {
        p->unk1F4 -= 0x400;
        p->unk320 = p->unk1F4;
    } else if (*(s32 *)&p->unk480 & 0x200000) {
        p->unk1F4 += 0x400;
        p->unk320 = p->unk1F4;
    }
}
