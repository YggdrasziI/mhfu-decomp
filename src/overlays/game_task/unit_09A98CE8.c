/* unit_09A98CE8: 0x09A98CE8-0x09A98E38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A98CE8_game_task.
 */
#include "unk_objects.h"

typedef signed int s32;
typedef unsigned char u8;

extern void func_09A98E38_game_task(Unk09A652A0 *, s32);
extern void func_09A98FE0_game_task(UnkObj_A *);
extern void func_09A99128_game_task(UnkObj_A *);
extern void func_09A99370_game_task(Unk09A652A0 *, s32);
extern void func_09A99828_game_task(Unk09A652A0 *, s32);
extern void func_09A99B40_game_task(UnkObj_A *, s32);
extern void func_09A99C18_game_task(Unk09A652A0 *);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09A98CE8_game_task(UnkObj_A *arg0) {
    arg0->unk410 &= ~8;
    switch (arg0->unk299) {
    case 0: func_09A98E38_game_task((Unk09A652A0 *)arg0, 0); break;
    case 1: func_09A98FE0_game_task(arg0); break;
    case 2: func_09A99128_game_task(arg0); break;
    case 3: func_09A99370_game_task((Unk09A652A0 *)arg0, 0); break;
    case 4: func_09A99370_game_task((Unk09A652A0 *)arg0, 1); break;
    case 5: func_09A99828_game_task((Unk09A652A0 *)arg0, 0); break;
    case 6: func_09A99828_game_task((Unk09A652A0 *)arg0, 1); break;
    case 7: func_09A99B40_game_task(arg0, 0); break;
    case 8: func_09A99B40_game_task(arg0, 1); break;
    case 9: func_09A98E38_game_task((Unk09A652A0 *)arg0, 1); break;
    case 10: func_09A99370_game_task((Unk09A652A0 *)arg0, 2); break;
    case 11: func_09A99C18_game_task((Unk09A652A0 *)arg0); break;
    case 12: func_09A99370_game_task((Unk09A652A0 *)arg0, 3); break;
    case 13: func_09A99370_game_task((Unk09A652A0 *)arg0, 4); break;
    case 14: func_09A98E38_game_task((Unk09A652A0 *)arg0, 2); break;
    default: func_09A677F8_game_task(arg0, 0, 4, 0); break;
    }
}
