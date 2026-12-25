/* unit_09C20888: 0x09C20888-0x09C20940, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C20888_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C20888_game_sub: calls func_0884FB6C(D_089CC438) (result unused),
 * then dispatches on the byte at +0x153 to one of five handlers and returns
 * the handler result; other values return 2 (the compare chain leaves 2 in v0,
 * so the default path has an empty delay slot). */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_09C20940_game_sub(Unk09CFBBC8 *);
extern s32 func_09C21B90_game_sub(Unk09CFBBC8 *);
extern s32 func_09C21D28_game_sub(Unk09CFBBC8 *);
extern s32 func_09C222D0_game_sub(Unk09CFBBC8 *);
extern s32 func_09C224C0_game_sub(Unk09CFBBC8 *);

s32 func_09C20888_game_sub(Unk09CFBBC8 *arg0)
{
    func_0884FB6C(D_089CC438);
    switch (arg0->unk153) {
    case 2:
        return func_09C20940_game_sub(arg0);

    case 0:
        return func_09C21B90_game_sub(arg0);

    case 1:
        return func_09C21D28_game_sub(arg0);

    case 4:
        return func_09C222D0_game_sub(arg0);

    case 5:
        return func_09C224C0_game_sub(arg0);

    }
    return 2;
}
