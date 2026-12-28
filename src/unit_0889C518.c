/* unit_0889C518: 0x0889C518-0x0889C524 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 * The argument is not used; every caller passes one in $a0.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

extern Unk09A2851C D_09A2851C;

char *func_0889C518(Unk09A0B544 *arg0) {
    return (char *)&D_09A2851C.unk360;
}
