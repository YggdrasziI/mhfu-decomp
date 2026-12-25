/* unit_0885CB68: 0x0885CB68-0x0885CB98 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_empty.h"

typedef short s16;
typedef unsigned char u8;
typedef int s32;

extern char D_08978474;

char *func_0885CB68(Unk08A62C54 *arg0, u8 arg1, s16 arg2) {
    return ((char **)&D_08978474)[(arg1 & 0xFF)] + (arg2 * 0x28);
}
