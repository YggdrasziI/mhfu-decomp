/* unit_088607A8: 0x088607A8-0x088607F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_pad.h"

typedef short s16;
typedef int s32;

extern Unk08A62C58 *D_08A62C58;
extern void func_0890BFA4(s32);

s32 func_088607A8(Unk08A62C58 *arg0, s16 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            D_08A62C58 = 0;
        }
        if (arg1 > 0) {
            func_0890BFA4((s32)arg0);
        }
    }
    return (s32)arg0;
}
