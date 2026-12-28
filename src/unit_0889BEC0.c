/* unit_0889BEC0: 0x0889BEC0-0x0889BF08 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between neighbouring units.
 */
#include "unk_types_boot.h"

/* func_0889BEC0: takes a 0x14-byte record by value and passes its address on. */

typedef struct {
    float f0;
    float f4;
    float f8;
    float fC;
    float f10;
} Rec14;

extern void func_0889B1A4(Unk088B7078_4);

void func_0889BEC0(Unk088B7078_4 arg0) {
    func_0889B1A4(arg0);
}
