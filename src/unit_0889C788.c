/* unit_0889C788: 0x0889C788-0x0889C7B4 (ULES01213)
 *
 * Sorts the records at +0x12DC (count at +0x12D8, 100 bytes each) with
 * func_0889C524, using a stack swap buffer.
 */
#include "unk_net.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern void func_0889C524(Unk09A0B544 *arg0, s32 n, u8 *base, s32 size, u8 *key, u8 *tmp);

void func_0889C788(Unk09A0B544 *arg0) {
    u8 tmp[100];

    func_0889C524(arg0, arg0->unk12D8, (u8 *)&arg0->unk12DC, 100, (u8 *)&arg0->unk12DC, tmp);
}
