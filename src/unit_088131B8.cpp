/* unit_088131B8: 0x088131B8-0x088131FC (ULES01213)
 *
 * Bounds (hypothesis): 1 field update guarded by a bool comparison, between unrelated code.
 *
 * C++: the code only matches when compiled as C++ (notes/COMPILER.md).
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern "C" {

extern Unk089CC438 *D_089CC438;

void func_088131B8(char *a, UnkObj_A *b) {
    if ((b->unk1E6 == D_089CC438->unk28) == true) {
        *(u8 *)(a + 0x1D9) = 0;
        *(s16 *)(a + 0x1D0) = b->unk1F4 + 0x2000;
        *(u8 *)(a + 0x14) = 2;
    }
}

}
