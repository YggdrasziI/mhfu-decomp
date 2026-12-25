/* func_09AFBB80_game_task (game_task.ovl, ULES01213): state step on the
 * byte at +0x1D5; bounds are a hypothesis. */
#include "unk_player.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);
extern void func_09AFAAB0_game_task(Unk09AC46B0 *, u8, u16, u16);
extern u8 func_09AF9DB0_game_task(Unk09AC46B0 *);
void func_09AFBB80_game_task(Unk09AC46B0 *p);
}

static inline u8 test_bc(Unk09AC46B0 *p) {
    return (p->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09AFBB80_game_task(Unk09AC46B0 *p) {
    Unk09A652A0 *e = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk414 = 0;
        func_09AC5228_game_task(p, 0xE, 4, 0);
        break;
    case 1:
        if (!test_bc(p)) {
            func_09AFAAB0_game_task(p, 0, 4, 0);
        }
        if ((u8)func_09AF9DB0_game_task(p) == 1 && e->unk552 != 0) {
            func_09AC8630_game_task(p, 0, 3);
        }
        break;
    }
}
