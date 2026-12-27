/* unit_09AC1BB0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC1BB0_lobby_task.
 */
#include "unk_objects.h"
#include "unk_classes.h"

/* Villager: start one animation and keep it. */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);

void func_09AC1BB0_lobby_task(Unk089BB034 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk4EF = p->unk299;
        p->unk4EE = 3;
        func_09ABD108_lobby_task(p, 0x419, 4, 0x56, 0);
        p->unk1D5++;
        break;
    case 1:
        break;
    }
}
