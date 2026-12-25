/* unit_09B0A6A0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B0A6A0_game_task.
 * Owns the jump table jtbl_09C0DE50_game_task (10 words, cases 0-9).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern "C" {
extern void func_09B0A788_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B0AA18_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B0ACB8_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B0AF50_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B0B1E8_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B0B518_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B0B5D8_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B0B770_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B0B910_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B0BAB0_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
void func_09B0A6A0_game_task(Unk089BC65C *p, Unk089BC65C_790 *a1);
}

void func_09B0A6A0_game_task(Unk089BC65C *p, Unk089BC65C_790 *a1) {
    p->unk35E = 10;
    p->unk2BA = 10;
    switch (p->unk299) {
    case 0:
        func_09B0A788_game_task((Unk09AC46B0 *)(void *)p, a1);
        break;
    case 1:
        func_09B0AA18_game_task((Unk09AC46B0 *)(void *)p, a1);
        break;
    case 2:
        func_09B0ACB8_game_task((Unk09AC46B0 *)(void *)p, a1);
        break;
    case 3:
        func_09B0AF50_game_task((Unk09AC46B0 *)(void *)p, a1);
        break;
    case 4:
        func_09B0B1E8_game_task((Unk09AC46B0 *)(void *)p, a1);
        break;
    case 5:
        func_09B0B518_game_task(p, a1);
        break;
    case 6:
        func_09B0B5D8_game_task((Unk09AC46B0 *)(void *)p, a1);
        break;
    case 7:
        func_09B0B770_game_task((Unk09AC46B0 *)(void *)p, a1);
        break;
    case 8:
        func_09B0B910_game_task((Unk09AC46B0 *)(void *)p, a1);
        break;
    case 9:
        func_09B0BAB0_game_task((Unk09AC46B0 *)(void *)p, a1);
        break;
    }
}
