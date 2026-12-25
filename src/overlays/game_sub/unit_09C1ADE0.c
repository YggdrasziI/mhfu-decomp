/* unit_09C1ADE0: 0x09C1ADE0-0x09C1AE30, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1ADE0_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1ADE0_game_sub: calls func_09C1C1D8_game_sub and
 * func_09C1C500_game_sub with its argument, func_088576BC with
 * D_089CC438, then func_09C1E7A0_game_sub and func_09C1E820_game_sub with
 * its argument, and finally func_09C1F498_game_sub. */

extern Unk089CC438 *D_089CC438;
extern void func_088576BC(Unk089CC438 *);
extern void func_09C1C1D8_game_sub(Unk09CFB898 *);
extern void func_09C1C500_game_sub(Unk09CFB898 *);
extern void func_09C1E7A0_game_sub(Unk09CFB898 *);
extern void func_09C1E820_game_sub(Unk09CFB898 *);
extern int func_09C1F498_game_sub(void);

void func_09C1ADE0_game_sub(Unk09CFB898 *a0)
{
    func_09C1C1D8_game_sub(a0);
    func_09C1C500_game_sub(a0);
    func_088576BC(D_089CC438);
    func_09C1E7A0_game_sub(a0);
    func_09C1E820_game_sub(a0);
    func_09C1F498_game_sub();
}
