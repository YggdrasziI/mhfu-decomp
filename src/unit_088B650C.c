#include "unk_types_boot.h"
/* unit_088B650C: 0x088B650C-0x088B652C (ULES01213)
 *
 * Bounds (hypothesis): one function (pre-increments a counter) between unrelated code.
 */

typedef unsigned char u8;
typedef unsigned short u16;

/* volatile reproduces the re-read after the store; the original declaration may
 * differ */
extern Unk09A2851C D_09A2851C;

u16 func_088B650C(void) {
    D_09A2851C.unkC60++;
    return D_09A2851C.unkC60;
}
