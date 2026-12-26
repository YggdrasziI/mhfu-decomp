/* unit_09D63130: module stage127 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63130_stage127.
 */
#include "unk_areas.h"

typedef int s32;

extern Unk09A4F060_0_30 D_09D63318_stage127[];
extern Unk09A4F060_0_30 D_09D63380_stage127[];

Unk09A4F060_0_30 *Unk089C534C::func_09D63130_stage127(s32 arg1) {
    switch (arg1) {
    case 0xE:
        return D_09D63318_stage127;
    case 0xF:
        return D_09D63380_stage127;
    }
    return 0;
}
