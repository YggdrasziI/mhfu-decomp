/* unit_08813CF8: 0x08813CF8-0x08813D40 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
typedef signed char s8;
extern void func_08813560(Unk089CBBE4 *, s32, UnkObj_A *, s8);
void func_08813CF8(Unk089CBBE4 *arg0) {
    switch (D_089CC438->unk6AF10) {
    case 0xC:
        break;
    default:
        func_08813560(arg0, 1, 0, 0);
    }
}
