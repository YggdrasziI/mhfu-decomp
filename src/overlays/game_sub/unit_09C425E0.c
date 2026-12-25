/* unit_09C425E0: 0x09C425E0-0x09C4264C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C425E0_game_sub.
 */
#include "unk_objects.h"

/* func_09C425E0_game_sub: game_sub.ovl 0x09C425E0, size 0x6C. */

typedef unsigned char u8;
typedef int s32;

extern u8 func_08865BAC(UnkObj_A *);
extern void func_09C42650_game_sub(char *, void *, UnkObj_A *);

void func_09C425E0_game_sub(char *arg0, void *arg1, void *arg2) {
    if (func_08865BAC((UnkObj_A *)arg2) & 0xFF) {
        if (*(u8 *)(arg0 + 0x14) == 2) {
            func_09C42650_game_sub(arg0, arg1, (UnkObj_A *)arg2);
        }
    }
}
