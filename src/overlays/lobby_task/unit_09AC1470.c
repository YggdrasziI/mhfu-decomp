/* unit_09AC1470: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC1470_lobby_task.
 */
#include "unk_objects.h"
#include "unk_classes.h"

/* Villager: play one animation, then the next point of the route. */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);
extern void func_09ABEBF0_lobby_task(Unk089BB034 *, s32);

void func_09AC1470_lobby_task(Unk089BB034 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk4EF = p->unk299;
        p->unk4EE = 0;
        func_09ABD108_lobby_task(p, 0x3EC, 4, 0, 0);
        p->unk1D5++;
        break;
    case 1:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABEBF0_lobby_task(p, 1);
        }
        break;
    }
}
