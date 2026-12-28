/* unit_0889AEF4: 0x0889AEF4-0x0889AF48 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_net.h"
#include "unk_types_boot.h"

typedef int s32;
typedef float f32;
extern s32 func_088B1A04(void *);

void func_0889AEF4(Unk088B7078_4 arg0) {

    ((Unk09A0B544 *)arg0.unk8)->unk12C4 = (s32) (((Unk09A0B544 *)arg0.unk8)->unk12C4 | 2);
    func_088B1A04(&((Unk09A0B544 *)arg0.unk8)->unk146C);
}
