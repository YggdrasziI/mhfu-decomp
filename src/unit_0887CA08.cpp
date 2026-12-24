/* unit_0887CA08: 0x0887CA08-0x0887CA4C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++. The parameter is unused;
 * func_08876AA8 passes its own argument.
 */
#include "unk_result.h"
#include "unk_net.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;

u8 func_0887CA08(Unk08A62CB4 *arg0) {
    if ((bool) (D_08A631A0->unkF7A57C & 1) == 0) {
        return 1;
    }
    return D_09A0B544->unk12D6 == 1;
}

}
