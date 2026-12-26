/* unit_09D63288: module stage130 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63288_stage130.
 */
#include "unk_areas.h"

typedef int s32;

extern Unk09A4F060_0_30 D_09D63510_stage130[];
extern Unk09A4F060_0_30 D_09D63578_stage130[];

Unk09A4F060_0_30 *Unk089C5580::func_09D63288_stage130(s32 arg1) {
    switch (arg1) {
    case 14:
        return D_09D63510_stage130;
    case 15:
        return D_09D63578_stage130;
    }
    return 0;
}
