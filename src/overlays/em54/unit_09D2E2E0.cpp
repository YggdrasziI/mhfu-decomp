/* unit_09D2E2E0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E2E0_em54.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

/* Calls func_09B65678 for the kinds 0x36 and 0x3C (+0x1E8), func_09B65C50 for the others. */

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B65678(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09B65C50(Unk09C18FD0 *, Unk09AC46B0 *, s32);
void func_09D2E2E0_em54(Unk089BECA0 *p, s32 arg1);
}

void func_09D2E2E0_em54(Unk089BECA0 *p, s32 arg1) {
    if (p->unk1E8 == 0x36 || p->unk1E8 == 0x3C) {
        func_09B65678(D_09C18FD0_game_task, p, arg1);
    } else {
        func_09B65C50(D_09C18FD0_game_task, p, arg1);
    }
}
