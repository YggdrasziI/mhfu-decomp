/* unit_09AA3360: 0x09AA3360-0x09AA34B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA3360_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern void func_09AAADD0_game_task(Unk09A652A0 *);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09AA3360_game_task(Unk09A652A0 *p);
}

void func_09AA3360_game_task(Unk09A652A0 *p) {
    p->unk35E = 3;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        if (p->unk324[0] != 1) {
            func_088D5C74(p, 1, -6, 0);
        }
        p->unk552 = 0x3C;
        if (p->unk5EF < 7) {
            p->unk5EF = p->unk5EF + 1;
            if (!func_088D6A54(p, 0xE) && p->unk5EF >= 4 &&
                (func_088900C4(D_08A631A0, 1) & 1)) {
                p->unk5EF = 7;
                func_09AAADD0_game_task((Unk09A652A0 *)p);
            }
        } else {
            p->unk5EF = 7;
            func_09AAADD0_game_task((Unk09A652A0 *)p);
        }
        p->unk414 = 0x3C;
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 0) {
            p->unk1D5 = p->unk1D5 + 1;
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
