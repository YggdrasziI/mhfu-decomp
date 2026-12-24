/* unit_09B0D728: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B0D728_game_task.
 * Owns the jump table jtbl_09C0DF68_game_task (12 words, .rodata).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09B0C898_game_task(void);
extern void func_09B0C8A0_game_task(void);
extern void func_09B0C8A8_game_task(void);
extern void func_09B0C8B0_game_task(char *o);
extern void func_09B0C938_game_task(void);
extern void func_09B0C940_game_task(UnkObj_A *o);
extern void func_09B0CA30_game_task(UnkObj_A *o);
extern void func_09B0CB20_game_task(UnkObj_A *o);
extern void func_09B0CC10_game_task(UnkObj_A *o);
extern void func_09B0CD00_game_task(char *o);
extern void func_09B0D0C8_game_task(char *o);
extern void func_09B0D3E8_game_task(char *o);

/* func_09B0D728_game_task: dispatches on the state byte at +0x299. */
void func_09B0D728_game_task(char *o, int arg1) {
    switch (*(u8 *)(o + 0x299)) {
    case 0: func_09B0C898_game_task(); break;
    case 1: func_09B0C8A0_game_task(); break;
    case 2: func_09B0C8A8_game_task(); break;
    case 3: func_09B0C8B0_game_task(o); break;
    case 4: func_09B0C938_game_task(); break;
    case 5: func_09B0C940_game_task((UnkObj_A *)o); break;
    case 6: func_09B0CA30_game_task((UnkObj_A *)o); break;
    case 7: func_09B0CB20_game_task((UnkObj_A *)o); break;
    case 8: func_09B0CC10_game_task((UnkObj_A *)o); break;
    case 9: func_09B0CD00_game_task(o); break;
    case 10: func_09B0D0C8_game_task(o); break;
    case 11: func_09B0D3E8_game_task(o); break;
    }
}
