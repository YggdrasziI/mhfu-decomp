/* unit_09AD3010: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD3010_lobby_task.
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

void func_09AD3010_lobby_task(Unk089BB034 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk4EE = 0;
        func_09ABD108_lobby_task(p, 0x448, -4, 0, 0);
        p->unk1D5 += 1;
        break;
    case 1:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk1F4 -= 0x2AAB;
            func_09ABD108_lobby_task(p, 0x3F7, 2, 0xA, 0);
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if (p->unk200.z >= 5180.0f) {
            p->unk1F4 -= 0xE39;
            p->unk1D5 += 1;
        }
        break;
    case 3:
        break;
    }
}
