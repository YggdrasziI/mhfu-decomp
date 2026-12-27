/* unit_0887959C: 0x0887959C-0x088795F4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_types_boot.h"
#include "unk_result.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

s16 func_0887959C(Unk08A62CB4 *arg0, Unk08930BDC *arg1, s16 arg2)
{
    s32 ret;

    if (arg2 != 0) {
        if (arg1->unk8 >= arg2 || arg2 >= arg1->unk6) {
            ret = 2;
            goto end;
        }
    }
    if (arg2 >= arg1->unk4) {
        ret = 1;
    } else {
        ret = 0;
    }
end:
    return (u8) ret;
}
