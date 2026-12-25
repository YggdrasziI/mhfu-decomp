/* unit_09AF4558: 0x09AF4558-0x09AF46B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4558_game_task.
 */
#include "unk_player.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A4F0C4 *D_09A4F0C4;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
void func_09AF4558_game_task(Unk089BC368 *arg0, Unk089BC368_790 *p);
}

void func_09AF4558_game_task(Unk089BC368 *arg0, Unk089BC368_790 *p) {
    UnkObj_A *r;

    if (p->unk56 == -1) {
        return;
    }
    r = func_088DCEBC(D_09A4F0C4, p->unk4->unk1E6);
    if (r == 0) {
        return;
    }
    switch ((u16)func_088D72A4((UnkObj_A *)(char *)r, p->unk56, -p->unk58, 0)) {
    case 0:
    case 1:
    case 2:
        if ((s32)(p->unk4->unk1E6 == D_089CC438->unk28) == 1) {
            func_08830728(D_089CBBEC, 1, 7, p->unk56);
        }
        break;
    case 3:
        if ((s32)(p->unk4->unk1E6 == D_089CC438->unk28) == 1) {
            func_08830728(D_089CBBEC, 1, 3, p->unk56);
        }
        break;
    default:
        if ((s32)(p->unk4->unk1E6 == D_089CC438->unk28) == 1) {
            func_08830728(D_089CBBEC, 0, 0xC, 0);
        }
        break;
    }
    p->unk56 = -1;
}
