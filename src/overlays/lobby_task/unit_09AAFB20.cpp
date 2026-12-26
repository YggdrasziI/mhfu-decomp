/* unit_09AAFB20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAFB20_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AAEE70_lobby_task(UnkObj_A *, unsigned short, unsigned short, s32);
void func_09AAFB20_lobby_task(Unk088CE05C *p);
}

void func_09AAFB20_lobby_task(Unk088CE05C *p) {
    p->unk614 |= 4;
    if ((s32)((p->unk614 & 0x40) != 0) == 1) {
        p->unk614 |= 8;
        func_09AAEE70_lobby_task(p, 0, 5, 0x10);
    }
}
