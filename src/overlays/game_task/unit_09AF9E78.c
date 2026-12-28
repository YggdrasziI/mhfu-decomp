/* unit_09AF9E78: 0x09AF9E78-0x09AF9F38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF9E78_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#include "unk_types_boot.h"

/* func_09AF9E78_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089B5440 D_089B5440[];
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_09AF9E78_game_task(Unk09AC46B0 *arg0, s32 arg1) {
    Unk089BC464_790_10 *s;
    Unk088CE05C *p;
    s = &((Unk089BC464_790 *)arg0->unk790)->unk10;

    p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    p->unk552 = 10;
    arg0->unk46E = 0;
    arg0->unk470 = arg1;
    arg0->unk472 = 0;
    s->unk27 = 1;
    switch (D_089B5440[arg0->unk470].unk0) {
    case 1:
    case 4:
    case 5:
        s->unk28 = 30;
        break;
    default:
        s->unk28 = 0;
        break;
    }
}
