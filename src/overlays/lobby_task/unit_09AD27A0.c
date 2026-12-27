/* unit_09AD27A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD27A0_lobby_task.
 */
#include "unk_objects.h"
#include "unk_classes.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);

void func_09AD27A0_lobby_task(Unk089BB034 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk4EE = 0;
        p->unk200.x = 4900.0f + 65.0f * p->unk1E6;
        p->unk200.y = 0.0f;
        p->unk200.z = 5025.0f;
        p->unk1F4 = 0x8000;
        func_09ABD108_lobby_task(p, 0x445, 1, 0, 0);
        p->unk1D5 += 1;
        break;
    case 1:
        break;
    }
}
