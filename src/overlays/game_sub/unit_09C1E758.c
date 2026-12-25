/* unit_09C1E758: 0x09C1E758-0x09C1E7A0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1E758_game_sub.
 */
#include "unk_village.h"

/* func_09C1E758_game_sub (overlay game_sub, ULES01213)
 *
 * Calls five overlay functions in turn with the same argument.
 */

extern void func_09C1D7C0_game_sub(Unk09CFB898 *);
extern void func_09C1D978_game_sub(Unk09CFB898 *);
extern void func_09C1DE50_game_sub(Unk09CFB898 *);
extern void func_09C1DFD0_game_sub(Unk09CFB898 *);
extern void func_09C1E448_game_sub(Unk09CFB898 *);

void func_09C1E758_game_sub(Unk09CFB898 *p)
{
    func_09C1D7C0_game_sub(p);
    func_09C1D978_game_sub(p);
    func_09C1DE50_game_sub(p);
    func_09C1DFD0_game_sub(p);
    func_09C1E448_game_sub(p);
}
