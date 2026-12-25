/* unit_088DCD94: 0x088DCD94-0x088DCDEC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_player.h"

typedef signed char s8;
typedef int s32;

Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_088DCD94(Unk09A4F0C4 *arg0) {
    s32 var_s0;
    Unk088CE05C *temp_v0;

    var_s0 = 0;
    do {
        temp_v0 = func_088DCEBC(arg0, var_s0);
        if (temp_v0 != 0) {
            temp_v0->unk276 = 0xA;
        }
        var_s0 += 1;
    } while (var_s0 < 6);
}
