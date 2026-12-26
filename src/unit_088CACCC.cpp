/* unit_088CACCC: 0x088CACCC-0x088CACD4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_stage.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern void func_088CC0E4(Unk09A4F060_0 *);

/* func_088CACCC */
void Unk09A4F060_0::vfunc_24() {
    func_088CC0E4(this);
}

}
