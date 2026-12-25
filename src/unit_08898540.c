/* unit_08898540: 0x08898540-0x08898590 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_heap.h"

typedef short s16;
typedef int s32;

extern Unk09A0B540 *D_09A0B540;
extern void func_0890BFA4(s32);

s32 func_08898540(Unk09A0B540 *arg0, s16 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            D_09A0B540 = 0;
        }
        if (arg1 > 0) {
            func_0890BFA4((s32)arg0);
        }
    }
    return (s32)arg0;
}
