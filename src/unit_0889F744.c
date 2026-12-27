/* unit_0889F744: 0x0889F744-0x0889F764 (ULES01213)
 *
 * Bounds (hypothesis): one function between unrelated code.
 */

#include "unk_snddrv.h"

extern Unk09A0C838 D_09A0C838[];

Unk09A0C838 *func_0889F744(unsigned int i) {
    return &D_09A0C838[i & 0x1F];
}
