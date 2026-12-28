/* unit_088AFE78: 0x088AFE78-0x088AFE90 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */

#include "unk_types_boot.h"

extern Unk09A1FDE0 D_09A1FDE0;

Unk088AFE78_r *func_088AFE78(void) {
    return &D_09A1FDE0.unk50A;
}

char *func_088AFE84(void) {
    return (char *)&D_09A1FDE0.unk838[5];
}
