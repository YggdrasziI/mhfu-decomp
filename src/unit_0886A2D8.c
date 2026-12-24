/* unit_0886A2D8: 0x0886A2D8-0x0886A30C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_quest.h"

typedef int s32;

extern Unk08A62D90 *D_08A62D90;
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern int func_09A64E48(Unk08A62D90 *, s32);

void func_0886A2D8(Unk08A62C7C *arg0) {
    if (func_0886A30C(arg0, 1) == 0) {
        func_09A64E48(D_08A62D90, 0);
    }
}
