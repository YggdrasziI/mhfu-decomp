/* unit_088B012C: 0x088B012C-0x088B01BC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B0118 and unit_088B01BC.
 * The initializer of the local `any` (6 bytes at 0x089B2A2C) is the unit's
 * .data. func_088ADA44 is declared with its own parameter types: a `u8`
 * last parameter loads the global first argument before the others.
 */

#include "unk_types_boot.h"

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A1FDE0 D_09A1FDE0;

extern void memcpy(void *dst, const void *src, int size);
/* Prototype of src/unit_088ADA44.c: the u16 last parameter puts the loads of
 * the last three arguments before the load of D_09A202D0. */
extern s32 func_088ADA44(s32 id, u8 *mac, u16 port, void *data, s16 len, u16 count);

s32 func_088B012C(Unk088AFE78_r *arg0) {
    s8 any[6] = {-1, -1, -1, -1, -1, -1};
    u8 addr[16];
    s32 ret;

    memcpy(addr, any, 6);
    ret = func_088ADA44(D_09A1FDE0.unk4F0, addr, 0x2710, &arg0->unk4, arg0->unk0 + 0x14, arg0->unk4.unk1.unk10);
    if (ret < 0) {
        return ret;
    }
    return 0;
}
