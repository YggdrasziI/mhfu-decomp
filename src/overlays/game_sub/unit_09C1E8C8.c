/* unit_09C1E8C8: 0x09C1E8C8-0x09C1E9F8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1E8C8_game_sub.
 */
#include "unk_village.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09C1E8C8_game_sub: fills the 16-byte record a1 from the helpers of
 * this overlay (values for a0 and the signed byte a2), then hands it to
 * func_08858238 with D_089CC438. */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s16 D_09CCF876_game_sub[];

extern u8 func_09C1E9F8_game_sub(Unk09CFB898 *);
extern s8 func_09C1EBB0_game_sub(Unk09CFB898 *, s8);
extern s8 func_09C1ECC0_game_sub(Unk09CFB898 *);
extern s8 func_09C1EDB8_game_sub(Unk09CFB898 *, s8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09C1EEE0_game_sub(Unk09CFB898 *, s8);
extern u8 *func_08857D6C(Unk089CC438 *, s8);
extern s32 func_09C1F008_game_sub(Unk09CFB898 *, s32);
extern void func_09C1F158_game_sub(Unk09CFB898 *, u8 *, s32);
extern void func_08858238(Unk089CC438 *, u8 *, s32);

void func_09C1E8C8_game_sub(Unk09CFB898 *a0, u8 *rec, s32 k)
{
    u8 *t;

    rec[1] = func_09C1E9F8_game_sub(a0);
    rec[2] = func_09C1EBB0_game_sub(a0, k);
    rec[3] = func_09C1ECC0_game_sub(a0);
    *(s16 *)(rec + 4) = D_09CCF876_game_sub[(s8)rec[3]];
    rec[6] = func_09C1EDB8_game_sub(a0, k);
    rec[0] = 1;
    rec[0xF] = k;
    if ((func_088900C4(D_08A631A0, 1) & 3) == 0) {
        t = func_08857D6C(D_089CC438, func_09C1EEE0_game_sub(a0, k));
        rec[7] = t[0];
        rec[0xA] = ((s8 *)t)[3];
        rec[8] = t[1];
        rec[0xB] = ((s8 *)t)[4];
        rec[9] = t[2];
        rec[0xC] = ((s8 *)t)[5];
    } else {
        func_09C1F158_game_sub(a0, rec, func_09C1F008_game_sub(a0, k));
    }
    func_08858238(D_089CC438, rec, 0);
}
