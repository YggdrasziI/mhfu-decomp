/* unit_09AAEE70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAEE70_lobby_task.
 */
#include "unk_objects.h"
#pragma exceptions off

typedef int s32;
typedef unsigned short u16;

extern "C" {

void func_09AAEE70_lobby_task(UnkObj_A *p, u16 a1, u16 a2, s32 a3) {
    ((Unk088CE05C *)p)->vfunc_6C(a1, a2, a3);
    p->unk410 |= 4;
}

}
