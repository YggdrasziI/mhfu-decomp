/* unit_09D63190: module stage089 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63190_stage089.
 */
#include "unk_areas.h"

typedef int s32;

extern Unk09A4F060_0_30 D_09D633C8_stage089[];
extern Unk09A4F060_0_30 D_09D63400_stage089[];
extern Unk09A4F060_0_30 D_09D63438_stage089[];

Unk09A4F060_0_30 *Unk089C3764::func_09D63190_stage089(s32 arg1) {
    switch (arg1) {
    case 9:
        return D_09D633C8_stage089;
    case 0xA:
        return D_09D63400_stage089;
    case 0x16:
        return D_09D63438_stage089;
    }
    return 0;
}
