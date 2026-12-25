/* unit_08813188: 0x08813188-0x088131B8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++ (notes/COMPILER.md).
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;

void func_08813188(Unk089CBBE4 *arg0, Unk09A652A0 *arg1) {
    if ((arg1->unk1E6 == D_089CC438->unk28) == 1) {
        arg0->unkA81 = 1;
    }
}

}
