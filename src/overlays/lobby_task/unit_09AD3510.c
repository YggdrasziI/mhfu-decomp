/* unit_09AD3510: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD3510_lobby_task.
 */
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);

void func_09AD3510_lobby_task(Unk089BB034 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk4EE = 0;
        func_09ABD108_lobby_task(p, 0x3F7, -4, 0x2A, 0);
        p->unk1D5 += 1;
        break;
    case 1:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD108_lobby_task(p, 0x449, 2, 0xC, 0);
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD108_lobby_task(p, 0x3F7, 2, 0xA, 0);
            p->unk1D5 += 1;
        }
        break;
    case 3:
        break;
    }
}
