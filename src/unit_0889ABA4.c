/* unit_0889ABA4: 0x0889ABA4-0x0889AC14 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_net.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;
void func_0889ABA4(Unk088B7078_4 arg0) {

    ((Unk09A0B544 *)arg0.unk8)->unk12C0 = (s32) (((Unk09A0B544 *)arg0.unk8)->unk12C0 & ~0x2000);
    ((Unk09A0B544 *)arg0.unk8)->unk1AF4 = (s8) (arg0.unkC == 0);
    ((Unk09A0B544 *)arg0.unk8)->unk1AF8 = (s32) arg0.unk10;
    if (arg0.unk10 == 0x8003) {
        ((Unk09A0B544 *)arg0.unk8)->unk1AFC = 1;
    }
}
