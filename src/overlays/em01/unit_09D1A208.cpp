/* unit_09D1A208: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A208_em01.
 * Same code as func_09AE64B0_game_task (src/overlays/game_task/unit_09AE64B0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1A208_em01 (em01.ovl, ULES01213) */
typedef int s32;

extern "C" {
extern void func_09C898E0(Unk09AC46B0 *, s32, s32);
extern void func_09C57BA0(char *, s32);
void func_09D1A208_em01(Unk089BBE7C *ent);
}

void func_09D1A208_em01(Unk089BBE7C *ent) {
    func_09C898E0(ent, 0x22, 0);
    func_09C57BA0((char *)ent, 0);
}
