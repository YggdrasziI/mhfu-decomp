/* unit_09A79CD0: 0x09A79CD0-0x09A79E28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A79CD0_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;
extern void func_09A75930_game_task(Unk089BB330 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk089BB330 *p, u8 a);
extern void func_09C60CA0(char *, s32, s32, s32, Vec *, float);

void func_09A79CD0_game_task(Unk089BB330 *p) {
    switch (p->unk120C) {
    case 0:
        func_09A75930_game_task((Unk089BB330 *)(char *)p, 0x45D, 2, 0);
        p->unk120C = 1;
        p->unk15FC = 0;
        return;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            return;
        }
        if (++p->unk15FC >= 2) {
            func_09A75930_game_task((Unk089BB330 *)(char *)p, 0x45E, 2, 0);
            p->unk13B6[5] += 0x1518;
            D_08A62C7C->unk67E += 1;
            p->unk120C = 2;
            p->unk3D4 = 10;
            p->unk3D6 = 0x1518;
            func_09C60CA0((char *)p, 0, 2, 10, 0, 4.0f);
            *(u8 *)(((char *)p->unk1214) + 0x3D4) = 10;
            *(s16 *)(((char *)p->unk1214) + 0x3D6) = 0x1518;
            func_09C60CA0(((char *)p->unk1214), 0, 2, 10, 0, 4.0f);
            return;
        } else {
            func_09A75930_game_task((Unk089BB330 *)(char *)p, 0x45D, 0, 0x2C);
            return;
        }
    case 2:
        break;
    default:
        break;
    }
    if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
        func_09A77750_game_task((Unk089BB330 *)(char *)p, 0x11);
    }
}
