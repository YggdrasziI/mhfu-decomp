/* unit_09B37E10: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B37E10_game_task, and its jump
 * table jtbl_09C0EC18_game_task (27 entries + 1 padding word).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09B36190_game_task(UnkObj_A *o, s32 mode);
extern void func_09B365A0_game_task(char *o, u8 kind);
extern void func_09B36920_game_task(UnkObj_A *o);
extern void func_09B36A20_game_task(UnkObj_A *o);
extern void func_09B36AF8_game_task(UnkObj_A *o, u8 mode);
extern void func_09B36CE8_game_task(UnkObj_A *o, s32 mode);
extern void func_09B36F10_game_task(UnkObj_A *o, s32 a1);
extern void func_09B37128_game_task(UnkObj_A *o);
extern void func_09B371E8_game_task(char *o);
extern void func_09B37478_game_task(char *o);
extern void func_09B376B8_game_task(char *o);
extern void func_09B378D8_game_task(UnkObj_A *o);
extern void func_09B379A8_game_task(UnkObj_A *o);
extern void func_09B37C18_game_task(UnkObj_A *o);

void func_09B37E10_game_task(char *o) {
    switch (*(u8 *)(o + 0x299)) {
    case 0: func_09B36190_game_task((UnkObj_A *)o, 0); break;
    case 1: func_09B365A0_game_task(o, 0); break;
    case 2: func_09B36920_game_task((UnkObj_A *)o); break;
    case 3: func_09B36A20_game_task((UnkObj_A *)o); break;
    case 4: func_09B36AF8_game_task((UnkObj_A *)o, 0); break;
    case 5: func_09B36CE8_game_task((UnkObj_A *)o, 0); break;
    case 6: func_09B36F10_game_task((UnkObj_A *)o, 0); break;
    case 7: func_09B37128_game_task((UnkObj_A *)o); break;
    case 8: func_09B371E8_game_task(o); break;
    case 9: func_09B37478_game_task(o); break;
    case 10: func_09B36AF8_game_task((UnkObj_A *)o, 1); break;
    case 11: func_09B376B8_game_task(o); break;
    case 12: func_09B36190_game_task((UnkObj_A *)o, 1); break;
    case 13: func_09B378D8_game_task((UnkObj_A *)o); break;
    case 14: func_09B365A0_game_task(o, 1); break;
    case 15: func_09B365A0_game_task(o, 2); break;
    case 16: func_09B36190_game_task((UnkObj_A *)o, 2); break;
    case 17: func_09B379A8_game_task((UnkObj_A *)o); break;
    case 18: func_09B37C18_game_task((UnkObj_A *)o); break;
    case 19: func_09B365A0_game_task(o, 3); break;
    case 20: func_09B365A0_game_task(o, 4); break;
    case 21: func_09B36F10_game_task((UnkObj_A *)o, 0); break;
    case 22: func_09B36F10_game_task((UnkObj_A *)o, 0); break;
    case 23: func_09B36CE8_game_task((UnkObj_A *)o, 1); break;
    case 24: func_09B36F10_game_task((UnkObj_A *)o, 1); break;
    case 25: func_09B36F10_game_task((UnkObj_A *)o, 1); break;
    case 26: func_09B36F10_game_task((UnkObj_A *)o, 1); break;
    }
}
