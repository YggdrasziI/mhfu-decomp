/* unit_08813D40: 0x08813D40-0x08813D9C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_game.h"

typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;

extern void func_08813574(Unk089CBBE4 *o, s32 a, UnkObj_A *b);

void func_08813D40(Unk089CBBE4 *arg0) {
    s32 n;

    switch (D_089CC438->unk6AF0E) {
    case 0xC:
        n = 3;
        break;
    case 0x19:
        n = 4;
        break;
    case 0xB0:
        n = 5;
        break;
    default:
        return;
    }
    func_08813574(arg0, n, 0);
}
