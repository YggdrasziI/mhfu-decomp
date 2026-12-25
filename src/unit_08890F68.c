/* unit_08890F68: 0x08890F68-0x08890F70 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_text.h"

typedef int s32;

extern s32 strlen(s32);

s32 func_08890F68(Unk08A631A8 *arg0, s32 arg1) {
    return strlen(arg1);
}
