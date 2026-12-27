/* unit_088AF32C: 0x088AF32C-0x088AF364 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AF25C and unit_088AF364.
 *
 * Handler of the D_089B28C4 table: request 4 (func_088AF364) for the
 * 8-byte key read by func_088AEF64, reply dropped.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void memset(void *, s32, s32);
extern void func_088AEF64(char *);
extern void func_088AF364(Unk088B21D0_0 *, char *);

void func_088AF32C(void) {
    char key[8];
    Unk088B21D0_0 id;

    memset(key, 0, sizeof(key));
    func_088AEF64(key);
    func_088AF364(&id, key);
}
