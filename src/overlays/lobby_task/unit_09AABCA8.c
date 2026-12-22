/* unit_09AABCA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AABCA8_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AAEEA8_lobby_task(UnkObj_A *, s32, s32);
extern void func_09AAE270_lobby_task(UnkObj_A *);

void func_09AABCA8_lobby_task(UnkObj_A *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        *(s32 *)((char *)p + 0x3F4) = 0;
        if (p->unk324 == 0xD8) {
            p->unk1D5 = 2;
            func_088D5C74(p, 0x15, 4, 0);
        } else if (p->unk324 != 1) {
            func_088D5C74(p, 1, 8, 0);
        }
        break;
    case 1:
        if (p->unkBE == 0) {
            p->unk1D5 += 1;
            func_088D5C74(p, 0x15, 4, 0);
        }
        break;
    case 2:
        if ((p->unkBC & 1) == 0) {
            p->unk1D5 += 1;
            func_088D5C74(p, 5, 4, 0x90);
        }
        break;
    case 3:
    default:
        if (*(s32 *)((char *)p + 0x3F4) >= 0xF0) {
            func_09AAEEA8_lobby_task(p, 0, 0xD);
        }
        break;
    }
    func_09AAE270_lobby_task(p);
}
