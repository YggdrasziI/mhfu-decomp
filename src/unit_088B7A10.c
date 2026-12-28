#include "unk_types_boot.h"
/* unit_088B7A10: 0x088B7A10-0x088B7A38 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

typedef int s32;

extern Unk09A2851C D_09A2851C;
extern int memcmp(void *, void *, int);

s32 func_088B7A10(char *arg0) {
    return memcmp(arg0, &D_09A2851C.unk67C, 6) != 0;
}
