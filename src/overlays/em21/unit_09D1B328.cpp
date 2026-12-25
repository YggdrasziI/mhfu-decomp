/* unit_09D1B328: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B328_em21.
 * Same code as func_09AE64B0_game_task (src/overlays/game_task/unit_09AE64B0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1B328_em21 (em21.ovl, ULES01213) */
typedef int s32;

extern "C" {
extern void func_09C898E0(Unk09AC46B0 *, s32, s32);
extern void func_09C57BA0(char *, s32);
void func_09D1B328_em21(Unk089BB990 *ent);
}

void func_09D1B328_em21(Unk089BB990 *ent) {
    func_09C898E0(ent, 0x22, 0);
    func_09C57BA0((char *)ent, 0);
}
