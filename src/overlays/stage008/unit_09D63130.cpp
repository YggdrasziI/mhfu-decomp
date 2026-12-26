/* unit_09D63130: module stage008 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63130_stage008.
 */
#include "unk_areas.h"

typedef int s32;

extern Unk09A4F060_0_30 D_09D63280_stage008[];
extern Unk09A4F060_0_30 D_09D632B8_stage008[];

Unk09A4F060_0_30 *Unk089BFBE8::func_09D63130_stage008(s32 arg1) {
    switch (arg1) {
    case 8:
        return D_09D63280_stage008;
    case 0x1D:
        return D_09D632B8_stage008;
    }
    return 0;
}
