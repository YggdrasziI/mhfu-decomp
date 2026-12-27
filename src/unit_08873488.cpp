/* unit_08873488: 0x08873488-0x08873554 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438_696FC *func_08857C38(Unk089CC438 *arg0);

s32 func_08873488(Unk08A62C7C *arg0) {
    s32 flags;
    s32 kind;

    if (func_08857C38(D_089CC438) != 0) {
        if ((bool) (D_08A631A0->unkF7A57C & 1) == 0) {
            if (!(D_089CC438->unk480 != 0 ||
                  ((flags = arg0->unk28) & 0x10) ||
                  (flags & 0x1000000) ||
                  (kind = *(u8 *)&arg0->unk768[0].unk14[0]) == 7 || kind == 0x32 ||
                  kind == 0x37 || kind == 0x3A)) {
                return 1;
            }
        }
    }
    return 0;
}

}
