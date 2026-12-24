/* unit_09B54DE0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B54DE0_game_task.
 * Owns the jump table jtbl_09C0F778_game_task (15 words + 1 zero pad, 0x40 bytes).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

void func_09B541B8_game_task(UnkObj_A *o);
void func_09B54220_game_task(UnkObj_A *o, s32 kind);
void func_09B543E8_game_task(char *o);
void func_09B54628_game_task(char *o, u8 k);
void func_09B547B0_game_task(UnkObj_A *o);
void func_09B54820_game_task(char *o, s32 k);
void func_09B549E0_game_task(UnkObj_A *o, short k);

/* func_09B54DE0_game_task: dispatch on the byte at +0x299. */
void func_09B54DE0_game_task(char *o) {
    switch (*(u8 *)(o + 0x299)) {
    case 0: func_09B541B8_game_task((UnkObj_A *)o); break;
    case 1: func_09B54220_game_task((UnkObj_A *)o, 0); break;
    case 2: func_09B543E8_game_task(o); break;
    case 3: func_09B54628_game_task(o, 0); break;
    case 4: func_09B54628_game_task(o, 1); break;
    case 5: func_09B54628_game_task(o, 2); break;
    case 6: func_09B547B0_game_task((UnkObj_A *)o); break;
    case 7: func_09B54220_game_task((UnkObj_A *)o, 1); break;
    case 8: func_09B54220_game_task((UnkObj_A *)o, 2); break;
    case 9: func_09B54220_game_task((UnkObj_A *)o, 3); break;
    case 10: func_09B54820_game_task(o, 0); break;
    case 11: func_09B54820_game_task(o, 1); break;
    case 12: func_09B549E0_game_task((UnkObj_A *)o, 0); break;
    case 13: func_09B549E0_game_task((UnkObj_A *)o, 1); break;
    case 14: func_09B549E0_game_task((UnkObj_A *)o, 2); break;
    }
}
