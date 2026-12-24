/* unit_08882C90: 0x08882C90-0x08882C9C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern Unk08A62D94 *D_08A62D94;
extern s32 func_08886734(Unk08A62D94 *, s32);

s32 func_08882C90(Unk08A62D8C *arg0, s32 arg1) {
    return func_08886734(D_08A62D94, arg1);
}
