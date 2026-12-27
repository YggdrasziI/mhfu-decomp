/* unit_09AD2640: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD2640_lobby_task.
 */
#include "unk_main.h"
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

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);

void func_09AD2640_lobby_task(Unk089BB034 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk4EE = 0;
        p->unk200.x = 5372.0f;
        p->unk200.y = 0.0f;
        p->unk200.z = 5302.0f;
        p->unk1F4 = 0;
        p->unk4FB = 2;
        func_09ABD108_lobby_task(p, func_088900C4(D_08A631A0, 1) % 3 + 0x3FA, 1, 0, 0);
        p->unk1D6 = func_088900C4(D_08A631A0, 1) % 3;
        p->unk1D5 += 1;
        break;
    case 1:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            s32 pick = func_088900C4(D_08A631A0, 1) & 1;
            s32 i = 0;
            s32 n = 0;
            for (; i < 3; i++) {
                if (p->unk324[0] != i + 0x3FA) {
                    if (n == pick) {
                        func_09ABD108_lobby_task(p, i + 0x3FA, 1, 0, 0);
                        p->unk1D6 = func_088900C4(D_08A631A0, 1) % 3;
                        break;
                    }
                    n++;
                }
            }
        }
        break;
    }
}
