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

extern void func_09AAEE70_lobby_task(UnkObj_A *, s32, s32, s32);

#define W(o, k) (*(s32 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))
#define SB(o, k) (*(s8 *)((o) + (k)))

void func_09AB4F70_lobby_task(UnkObj_A *p) {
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
