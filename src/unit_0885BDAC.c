/* unit_0885BDAC: 0x0885BDAC-0x0885BE08 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_types_boot.h"

typedef int s32;

extern Unk089A47D0 *func_0885B5B8(Unk08A62C50 *, s32, s32, s32, s32, s32);
extern s32 func_0885BE08(Unk08A62C50 *, Unk089A47D0 *, s32);

s32 func_0885BDAC(Unk08A62C50 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Unk089A47D0 *temp_v0;

    temp_v0 = func_0885B5B8(arg0, arg1, arg2, arg3 == 1, 0, 0);
    if (temp_v0 == 0) {
        return -1;
    }
    return func_0885BE08(arg0, temp_v0, arg3);
}
