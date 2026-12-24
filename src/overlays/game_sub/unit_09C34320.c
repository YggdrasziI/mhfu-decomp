/* unit_09C34320: 0x09C34320-0x09C34360, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C34320_game_sub.
 */
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09C34320_game_sub: stores into *out the word of D_09CD33A8_game_sub
 * selected by the byte of D_09CD3278_game_sub indexed by the halfword at
 * +0x6AF0E of D_089CC438. The first argument is unused. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

extern Unk089CC438 *D_089CC438;
extern u8 D_09CD3278_game_sub[];
extern s32 D_09CD33A8_game_sub[];

void func_09C34320_game_sub(Unk09D19760 *unused, s32 *out) {
    *out = D_09CD33A8_game_sub[D_09CD3278_game_sub[D_089CC438->unk6AF0E]];
}
