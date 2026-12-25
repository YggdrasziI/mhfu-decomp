/* unit_09A8CA90: 0x09A8CA90-0x09A8CBA8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8CA90_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_088DAA54(UnkObj_A *arg0);

void func_09A8CA90_game_task(UnkObj_A *p)
{
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        func_088D5C74((UnkObj_A *)(char *)p, 0x278, 4, 0);
        func_08865CEC((UnkObj_A *)(char *)p, 0);
        func_09A6F4C0_game_task((UnkObj_A *)(char *)p, 0, 0, 0);
        p->unk414 = 0x3C;
        return;
    case 1:
        break;
    }
    if (p->unk414 > 0) {
        p->unk414 = p->unk414 - 1;
    }
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        if (p->unk414 == 0) {
            if (p->unk49E >= 0x28 || func_0884FA5C(D_089CC438, 1) == 1) {
                func_09A677F8_game_task((UnkObj_A *)(char *)p, 0, 10, 0);
            } else if (p->unk565 != 0) {
                func_088DAA54((UnkObj_A *)(char *)p);
            }
        }
    }
}
