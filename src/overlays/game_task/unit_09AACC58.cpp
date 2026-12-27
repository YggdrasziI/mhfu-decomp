/* unit_09AACC58: 0x09AACC58-0x09AACCF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AACC58_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AACC58_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

u8 func_09A70210_game_task(Unk09A652A0 *);
u8 func_088D6A1C(UnkObj_A *, u8);
u16 func_088900C4(Unk08A631A0 *, s32);
void func_09A6A638_game_task(Unk09A652A0 *, s16);
void func_09AACC58_game_task(char *p);
}

static inline bool same_id(Unk09A652A0 *p)
{
    return p->unk1E6 == D_089CC438->unk28;
}

void func_09AACC58_game_task(char *p)
{
    if ((u8)func_09A70210_game_task((Unk09A652A0 *)p) == 1) {
        return;
    }
    if (same_id((Unk09A652A0 *)p) != 1) {
        return;
    }
    if ((u8)func_088D6A1C((UnkObj_A *)p, 0x4B) != 1) {
        return;
    }
    if (func_088900C4(D_08A631A0, 1) % 3 != 0) {
        return;
    }
    func_09A6A638_game_task((Unk09A652A0 *)p, 0x4B);
}
