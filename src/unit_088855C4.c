/* unit_088855C4: 0x088855C4-0x088855D0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern Unk08A62D84 *D_08A62D84;
extern s32 func_08880324(Unk08A62D84 *, s32, s32, s32);

s32 func_088855C4(Unk08A62D8C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return func_08880324(D_08A62D84, arg1, arg2, arg3);
}
