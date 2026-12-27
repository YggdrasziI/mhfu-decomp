/* unit_09AD2868: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD2868_lobby_task.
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

extern s32 D_09B089A8_lobby_task[];
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);

void func_09AD2868_lobby_task(Unk089BB034 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk4EE = 0;
        p->unk1D6 = D_09B089A8_lobby_task[p->unk1E6];
        p->unk1D5 += 1;
        break;
    case 1:
        if (p->unk1D6 > 0) {
            p->unk1D6 -= 1;
        } else {
            func_09ABD108_lobby_task(p, 0x446, 4, 0, 0);
            p->unk1D5 += 1;
        }
        break;
    case 2:
        break;
    }
}
