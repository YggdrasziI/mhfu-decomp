/* unit_09AB4F70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB4F70_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AAEE70_lobby_task(UnkObj_A *, unsigned short, unsigned short, s32);
void func_09AB4F70_lobby_task(Unk088CE05C *p);
}

void func_09AB4F70_lobby_task(Unk088CE05C *p) {
    switch (p->unk299) {
    case 5:
        if (p->unk484 & 0x4000) {
            if (*(s8 *)((char *)p + 0x5F0) > 0) {
                func_09AAEE70_lobby_task(p, 8, 6, 0);
            } else {
                func_09AAEE70_lobby_task(p, 8, 7, 0);
            }
        }
        break;
    }
}
