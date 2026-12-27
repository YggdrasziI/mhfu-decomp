/* unit_09C425E0: 0x09C425E0-0x09C4264C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C425E0_game_sub.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09C425E0_game_sub: game_sub.ovl 0x09C425E0, size 0x6C. */

typedef unsigned char u8;
typedef int s32;

extern u8 func_08865BAC(UnkObj_A *);
extern void func_09C42650_game_sub(Unk09C18FD0_502C *, void *, UnkObj_A *);

void func_09C425E0_game_sub(Unk09C18FD0_502C *arg0, Unk09A652A0 *arg1, UnkObj_A *arg2) {
    if (func_08865BAC(arg2) & 0xFF) {
        if (arg0->unk14 == 2) {
            func_09C42650_game_sub(arg0, arg1, arg2);
        }
    }
}
