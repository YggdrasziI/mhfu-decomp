/* unit_0889EC14: 0x0889EC14-0x0889EC50 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_snddrv.h"

typedef int s32;

extern Unk09A0B56C D_09A0B56C;
extern s32 func_088A5D38(void);
extern s32 func_088A600C(void);

s32 func_0889EC14(void) {
    func_088A600C();
    func_088A5D38();
    D_09A0B56C.unk0 += 1;
    return 0;
}
