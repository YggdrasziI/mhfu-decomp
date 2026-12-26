/* unit_09D631A8: module stage129 (ULES01213)
 * Bounds (hypothesis): one function, func_09D631A8_stage129.
 */
#include "unk_areas.h"

typedef int s32;

extern Unk09A4F060_0_30 D_09D63398_stage129[];
extern Unk09A4F060_0_30 D_09D63400_stage129[];

Unk09A4F060_0_30 *Unk089C54C4::func_09D631A8_stage129(s32 arg1) {
    switch (arg1) {
    case 14:
        return D_09D63398_stage129;
    case 15:
        return D_09D63400_stage129;
    }
    return 0;
}
