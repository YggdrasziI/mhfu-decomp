/* unit_09B0E230: 0x09B0E230-0x09B0E290, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0E230_game_task. Owns the
 * jump table jtbl_09C0DFB8_game_task (0x09C0DFB8, 13 words + 1 zero pad).
 */
#include "unk_objects.h"

/* func_09B0E230_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC8690_game_task(UnkObj_A *arg0, u16 arg1, u16 arg2, u8 arg3);

void func_09B0E230_game_task(Unk09AC46B0 *arg0, u16 arg1, u8 arg2) {
    switch ((u16)arg1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        arg0->unk637 = 0;
        if (arg0->unk50A == 1 && arg0->unk542 != 0xFF) {
            arg0->unk637 = 1;
        }
        break;
    }
    func_09AC8690_game_task((UnkObj_A *)arg0, 3, arg1, arg2);
}
