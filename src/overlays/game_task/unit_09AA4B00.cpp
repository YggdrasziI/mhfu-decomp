/* unit_09AA4B00: 0x09AA4B00-0x09AA4C00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA4B00_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09AA4B00_game_task(Unk09A652A0 *p, s32 arg1);
}

void func_09AA4B00_game_task(Unk09A652A0 *p, s32 arg1) {
    p->unk35E = 3;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        if (p->unk324[0] != 1) {
            func_088D5C74(p, 1, 6, 0);
        }
        if (arg1 == 0) {
            if (func_0884FA5C(D_089CC438, 1) == 0) {
                p->unk552 = 0x3C;
            }
        }
        p->unk414 = 0x3C;
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 0) {
            p->unk1D5 += 1;
        }
        break;
    case 1:
    default:
        if (p->unk552 == 0) {
            func_09A677F8_game_task(p, 0, 2, 0);
        }
        break;
    case 2:
        break;
    }
}
