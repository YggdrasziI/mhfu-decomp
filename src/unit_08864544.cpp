/* unit_08864544: 0x08864544-0x0886454C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

#pragma exceptions off

void *UnkObj_A::operator new(unsigned int, void *p) {
    return p;
}
