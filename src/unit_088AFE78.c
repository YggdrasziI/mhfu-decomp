/* unit_088AFE78: 0x088AFE78-0x088AFE90 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */

#include "unk_types_boot.h"

extern Unk088AFE78_r D_09A202EA;
extern char D_09A2062C;

Unk088AFE78_r *func_088AFE78(void) {
    return &D_09A202EA;
}

char *func_088AFE84(void) {
    return &D_09A2062C;
}
