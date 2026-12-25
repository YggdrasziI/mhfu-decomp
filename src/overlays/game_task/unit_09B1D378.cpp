/* unit_09B1D378: 0x09B1D378-0x09B1D3E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1D378_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern void func_09B1D3E0_game_task(Unk09AC46B0 *, s32);
extern void func_09B1D578_game_task(Unk09AC46B0 *, s32);
}

void Unk089BCB48::func_09B1D378_game_task(s32 arg1) {
    switch (((u8 *)this)[0x1E8]) {
    case 0x30:
    case 0x56:
        func_09B1D3E0_game_task(this, arg1);
        break;
    case 0x43:
    case 0x57:
        func_09B1D578_game_task(this, arg1);
        break;
    }
}
