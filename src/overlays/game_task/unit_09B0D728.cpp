/* unit_09B0D728: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B0D728_game_task.
 * Owns the jump table jtbl_09C0DF68_game_task (12 words, .rodata).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
extern void func_09B0C898_game_task(void);
extern void func_09B0C8A0_game_task(void);
extern void func_09B0C8A8_game_task(void);
extern void func_09B0C8B0_game_task(Unk09AC46B0 *o);
extern void func_09B0C938_game_task(void);
extern void func_09B0C940_game_task(Unk09AC46B0 *o);
extern void func_09B0CA30_game_task(Unk09AC46B0 *o);
extern void func_09B0CB20_game_task(Unk09AC46B0 *o);
extern void func_09B0CC10_game_task(Unk09AC46B0 *o);
extern void func_09B0CD00_game_task(Unk09AC46B0 *o);
extern void func_09B0D0C8_game_task(Unk09AC46B0 *o);
extern void func_09B0D3E8_game_task(Unk09AC46B0 *o);
void func_09B0D728_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1);
}

/* func_09B0D728_game_task: dispatches on the state byte at +0x299. */
void func_09B0D728_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1) {
    switch (o->unk299) {
    case 0: func_09B0C898_game_task(); break;
    case 1: func_09B0C8A0_game_task(); break;
    case 2: func_09B0C8A8_game_task(); break;
    case 3: func_09B0C8B0_game_task((Unk09AC46B0 *)(char *)o); break;
    case 4: func_09B0C938_game_task(); break;
    case 5: func_09B0C940_game_task(o); break;
    case 6: func_09B0CA30_game_task(o); break;
    case 7: func_09B0CB20_game_task(o); break;
    case 8: func_09B0CC10_game_task(o); break;
    case 9: func_09B0CD00_game_task((Unk09AC46B0 *)(char *)o); break;
    case 10: func_09B0D0C8_game_task((Unk09AC46B0 *)(char *)o); break;
    case 11: func_09B0D3E8_game_task((Unk09AC46B0 *)(char *)o); break;
    }
}
