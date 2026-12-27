/* unit_0886A87C: 0x0886A87C-0x0886A8AC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0886A87C: returns val[idx] of entry n (0x2C-byte entries at 0x768). */

#include "unk_quest.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

Unk08A62C7C_768_0 *func_0886A87C(Unk08A62C7C *p, u8 n) {
    return p->unk768[n].unk0[p->unk768[n].unk1F];
}
