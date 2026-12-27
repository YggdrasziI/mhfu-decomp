/* unit_09AFB4F8: 0x09AFB4F8-0x09AFB5A4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFB4F8_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* func_09AFB4F8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef short s16;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AFA0B8_game_task(UnkObj_A *o);
extern void func_09AFAAB0_game_task(UnkObj_A *o, u8 a1, u16 a2, u16 a3);

void func_09AFB4F8_game_task(Unk09AC46B0 *o) {
    char *w;
    u8 st;

    w = (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    ((Unk089BC464_790 *)o->unk790)->unk10.unk26 = 0;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk1D6 = 0;
        o->unk46E = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 8, 4, 0);
    case 1:
        func_09AFA0B8_game_task((UnkObj_A *)o);
        if (((u8 *)w)[0x552] == 0) {
            func_09AFAAB0_game_task((UnkObj_A *)o, 0, 4, 0);
        }
    }
    return;
}
