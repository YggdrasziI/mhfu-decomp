/* unit_09C1AE30: 0x09C1AE30-0x09C1AEC0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1AE30_game_sub.
 */
#include "unk_game.h"

/* func_09C1AE30_game_sub: clears a block of bytes at D_089CC438 + 0x696F4
 * + 0x242..0x252 and the bytes 0xA9..0xAD of D_089CC438. */

typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

void func_09C1AE30_game_sub(void)
{
    char *p;

    p = (char *)D_089CC438 + 0x696F4;
    *(u8 *)(p + 0x246) = 0;
    *(u8 *)(p + 0x247) = 0;
    *(u8 *)(p + 0x248) = 0;
    *(u16 *)(p + 0x244) = 0;
    *(u8 *)(p + 0x249) = 0;
    *(u8 *)(p + 0x24A) = 0;
    *(u8 *)(p + 0x24B) = 0;
    *(u8 *)(p + 0x24C) = 0;
    *(u8 *)(p + 0x24D) = 0;
    *(u8 *)(p + 0x24E) = 0;
    D_089CC438->unk30[0].unk79[0] = 0;
    *(u8 *)(p + 0x24F) = 0;
    D_089CC438->unk30[0].unk79[1] = 0;
    *(u8 *)(p + 0x250) = 0;
    D_089CC438->unk30[0].unk79[2] = 0;
    *(u8 *)(p + 0x251) = 0;
    D_089CC438->unk30[0].unk79[3] = 0;
    *(u8 *)(p + 0x252) = 0;
    D_089CC438->unk30[0].unk79[4] = 0;
    *(u8 *)(p + 0x242) = 0;
}
