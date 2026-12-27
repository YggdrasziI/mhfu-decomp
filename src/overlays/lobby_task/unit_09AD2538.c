/* unit_09AD2538: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD2538_lobby_task.
 */
#include "unk_village.h"
#include "unk_sound.h"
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

extern Unk08A62D8C *D_08A62D8C;
extern Unk09CFB898 *D_09CFB898;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern void func_08884748(Unk08A62D8C *, s32, s32, s32, s32, char *, s32, s32, s32);
extern void func_09C1B7B0(Unk09CFB898 *, s32, s32);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);

void func_09AD2538_lobby_task(Unk089BB034 *p) {
    switch (p->unk1D5) {
    case 0:
        func_08883B54(D_08A62D8C, 3, 0x24, 0, 0xA, p->unk1E6, (char *)&p->unk200, 2, 0, 0, 0);
        p->unk4EE = 0;
        p->unk200.x = 5246.0f;
        p->unk200.y = 90.0f;
        p->unk200.z = 4893.0f;
        p->unk1F4 = 0xC001;
        p->unk4FB = 2;
        func_09ABD108_lobby_task(p, 0x441, 1, 0, 0);
        func_09C1B7B0(D_09CFB898, p->unk1E6, 0);
        p->unk1D5 += 1;
        break;
    case 1:
        func_08884748(D_08A62D8C, 3, 0, 0xA, p->unk1E6, (char *)&p->unk200, 2, 0, 0);
        break;
    }
}
