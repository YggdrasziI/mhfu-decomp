/* unit_09B44AE8: 0x09B44AE8-0x09B44B60, overlay game_task.ovl (ULES01213)
 * If the flag at +0x7EB is clear, calls func_09ACB3E0_game_task with 0x1B,
 * D_089AA1C8[+0x1E8], func_08866284, 0, arg0 + 0x200 and 3, then sets the
 * byte at +0x7EB to 0x1E.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern "C" {
extern s8 D_089AA1C8[];
extern s32 func_08866284(UnkObj_A *);
s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, char *, s32);
void func_09B44AE8_game_task(Unk089BCC44 *arg0);
}

void func_09B44AE8_game_task(Unk089BCC44 *arg0) {
    Unk089BCC44_790 *p = &arg0->unk790;

    if (arg0->unk790.unk5B == 0) {
        func_09ACB3E0_game_task((UnkObj_A *)arg0, 0x1B,
                                D_089AA1C8[arg0->unk1E8],
                                func_08866284((UnkObj_A *)arg0), 0, (char *)arg0 + 0x200, 3);
        p->unk5B = 0x1E;
    }
}
