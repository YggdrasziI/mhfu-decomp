#include "unk_types_boot.h"
/* unit_088B04EC: 0x088B04EC-0x088B0554 (ULES01213)
 *
 * Bounds (hypothesis): 3 small functions between code still in assembly.
 */

typedef int s32;

extern Unk09A1FDE0 D_09A1FDE0;
extern int memcmp(void *, void *, int);
extern int memcpy(void *, void *, s32);

s32 func_088B04EC(char *arg0) {
    return memcmp(arg0, &D_09A1FDE0.unk410, 6) != 0;
}

s32 func_088B0514(char *arg0, char *arg1) {
    return memcmp(arg0, arg1, 6) != 0;
}

s32 func_088B0534(char *arg0, char *arg1) {
    memcpy(arg0, arg1, 6);
    return 0;
}
