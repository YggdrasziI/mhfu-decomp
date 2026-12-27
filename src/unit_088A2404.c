/* unit_088A2404: 0x088A2404-0x088A2410 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_atrac3.h"

typedef int s32;

extern void (*D_09A0D250)(Unk09A0D260 *);

void func_088A2404(void (*arg0)(Unk09A0D260 *)) {
    D_09A0D250 = arg0;
}
