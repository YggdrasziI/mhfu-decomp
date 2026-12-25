/* unit_0884B234: 0x0884B234-0x0884B284 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"

typedef short s16;
typedef int s32;

extern Unk089CBFFC *D_089CBFFC;
extern void func_0890BFA4(s32);

s32 func_0884B234(Unk089CBFFC *arg0, s16 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            D_089CBFFC = 0;
        }
        if (arg1 > 0) {
            func_0890BFA4((s32)arg0);
        }
    }
    return (s32)arg0;
}
