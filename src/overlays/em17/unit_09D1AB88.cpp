/* unit_09D1AB88: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AB88_em17.
 * Same code as func_09AE64B0_game_task (src/overlays/game_task/unit_09AE64B0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1AB88_em17 (em17.ovl, ULES01213) */
typedef int s32;

extern "C" {
extern void func_09C898E0(Unk09AC46B0 *, s32, s32);
extern void func_09C57BA0(char *, s32);
}

void Unk089BBB88::func_09D1AB88_em17() {
    func_09C898E0(this, 0x22, 0);
    func_09C57BA0((char *)this, 0);
}
