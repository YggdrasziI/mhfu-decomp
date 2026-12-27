/* unit_088A2410: 0x088A2410-0x088A243C (ULES01213)
 *
 * Calls the optional callback stored in D_09A0D250 (when set), passing the
 * argument through unchanged in a0.
 */
#include "unk_atrac3.h"

typedef int s32;

extern void (*D_09A0D250)(Unk09A0D260 *);

void func_088A2410(Unk09A0D260 *arg0) {
    if (D_09A0D250 != 0) {
        D_09A0D250(arg0);
    }
}
