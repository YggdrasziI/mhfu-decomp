/* unit_09AE8A20: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AE8A20_game_task.
 * Owns the jump table jtbl_09C0D520_game_task (10 words).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09AE8A20_game_task(Unk089BC26C *arg0, s32 arg1, u8 arg2);
}

void func_09AE8A20_game_task(Unk089BC26C *arg0, s32 arg1, u8 arg2) {
    Unk089BC26C_790 *p;

    arg0->unk4B0 = 1.0f;
    p = &arg0->unk790;
    switch ((u16)arg1) {
    case 1:
        p->unk13 = 1;
        break;
    case 0: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
        break;
    default:
        return;
    }
    func_09AC8690_game_task((UnkObj_A *)arg0, 3, arg1, arg2);
}
