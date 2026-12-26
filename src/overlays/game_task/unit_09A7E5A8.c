/* unit_09A7E5A8: 0x09A7E5A8-0x09A7E718, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7E5A8_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09A75930_game_task(Unk089BB330 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk089BB330 *p, u8 a);

void func_09A7E5A8_game_task(Unk089BB330 *p) {
    f32 f;

    switch (p->unk120C) {
    case 0:
        func_09A75930_game_task((Unk089BB330 *)(char *)p, 0x451, 0, 0);
        p->unk280 = 2;
        p->unk120C = 1;
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 5.0f)) {
            p->unk240.y = -10.0f;
            *(s32 *)&p->unk250.y = 0xBF333333; /* -0.7f */
            p->unk120C = 2;
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A75930_game_task((Unk089BB330 *)(char *)p, 0x452, 0, 0);
            p->unk120C = 3;
        }
        break;
    case 3:
        f = p->unk2CC;
        if (p->unk200.y <= f) {
            p->unk200.y = f;
            p->unk240.y = 0.0f;
            p->unk250.y = -5.0f;
            p->unk280 = 0;
            func_09A75930_game_task((Unk089BB330 *)(char *)p, 0x44D, 4, 0);
            p->unk120C = 4;
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A75930_game_task((Unk089BB330 *)(char *)p, 0x44F, 4, 0);
            p->unk120C = 5;
        }
        break;
    case 5:
    default:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A77750_game_task((Unk089BB330 *)(char *)p, 0x11);
        }
        break;
    }
}
