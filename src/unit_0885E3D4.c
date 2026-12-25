/* unit_0885E3D4: 0x0885E3D4-0x0885E478 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_game.h"

/* func_0885E3D4: when func_0885E244 accepts entry arg1, sets bit 0x10 and
 * clears bit 0x20 of its halfword flags at +0xAC (12-byte entries from
 * D_089CC438 + 0x4A0) if arg2 is 0, else clears bit 0x10. */

typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;

extern u8 func_0885E244(Unk08A62C54 *, s16);

void func_0885E3D4(Unk08A62C54 *arg0, s16 arg1, s32 arg2) {
    Unk089CC438_4A0 *base = &D_089CC438->unk4A0;

    if (func_0885E244(arg0, arg1) != 0) {
        if (arg2 == 0) {
            *(u16 *)((char *)(arg1 * 12) + (s32)base + 0xAC) |= 0x10;
            *(u16 *)((char *)(arg1 * 12) + (s32)base + 0xAC) &= ~0x20;
        } else {
            *(u16 *)((char *)(arg1 * 12) + (s32)base + 0xAC) &= ~0x10;
        }
    }
}
