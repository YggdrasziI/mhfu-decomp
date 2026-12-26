/* unit_088DAEB0: 0x088DAEB0-0x088DAF18 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Optimized for speed: divisions by a constant are multiplications.
 *
 * C++: bool test.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;

u8 Unk088CE05C::func_088DAEB0() {
    u8 n = this->unk672 / 30;

    if (n > 3) {
        n = 3;
    }
    if ((bool) (this->unk1E6 == D_089CC438->unk28) == 1) {
        *(u8 *)((char *)this + 0x60E) = n;
        return n;
    }
    return *(u8 *)((char *)this + 0x60E);
}

}