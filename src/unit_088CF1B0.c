/* unit_088CF1B0: 0x088CF1B0-0x088CF210 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_objects.h"

typedef int s32;

extern char D_089AF274;
extern char D_089AF2BC;

char *func_088CF1B0(Unk088CE05C *arg0, s32 arg1, s32 arg2) {
    return *(char **)((((arg1 & 0xFFFF) * 4) + (&D_089AF274 + ((arg2 & 0xFFFF) * 0xC))));
}

char *func_088CF1E0(Unk088CE05C *arg0, s32 arg1, s32 arg2) {
    return *(char **)((((arg1 & 0xFFFF) * 4) + (&D_089AF2BC + ((arg2 & 0xFFFF) * 0xC))));
}
