/* unit_09D631A8: module stage128 (ULES01213)
 * Bounds (hypothesis): one function, func_09D631A8_stage128.
 */
#include "unk_areas.h"

typedef int s32;

extern Unk09A4F060_0_30 D_09D63300_stage128[];
extern Unk09A4F060_0_30 D_09D63368_stage128[];

Unk09A4F060_0_30 *Unk089C5408::func_09D631A8_stage128(s32 arg1) {
    switch (arg1) {
    case 14:
        return D_09D63300_stage128;
    case 15:
        return D_09D63368_stage128;
    }
    return 0;
}
