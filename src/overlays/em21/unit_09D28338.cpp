/* unit_09D28338: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28338_em21.
 * Same code as func_09AF16D0_game_task (src/overlays/game_task/unit_09AF16D0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D28338_em21 (em21.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;

extern "C" {
extern void func_09D28020_em21(Unk089BB990 *arg0, s32 arg1);
extern void func_09D27E88_em21(Unk089BB990 *arg0, s32 arg1);
void func_09D28338_em21(Unk089BB990 *arg0);
}

void func_09D28338_em21(Unk089BB990 *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        func_09D28020_em21(arg0, i);
        func_09D27E88_em21(arg0, i);
    }
}
