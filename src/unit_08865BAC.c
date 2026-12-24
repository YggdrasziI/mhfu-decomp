/* unit_08865BAC: 0x08865BAC-0x08865BD0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;

u8 func_08865BAC(UnkObj_A *arg0) {
    return arg0->unk29A == D_089CC438->unk6AF0E;
}
