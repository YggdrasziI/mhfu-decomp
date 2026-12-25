/* unit_09C1F6B8: 0x09C1F6B8-0x09C1F860, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F6B8_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1F6B8_game_sub: unless the u16 at
 * D_089CC438 + 0x6AF12 is one of 25 fixed ids, calls func_09C25EE8_game_sub
 * and func_09C26530_game_sub; then always calls four more updates. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern void func_09C25EE8_game_sub(Unk09CFBBC8 *);
extern void func_09C26530_game_sub(Unk09CFBBC8 *);
extern void func_09C26390_game_sub(Unk09CFBBC8 *);
extern void func_09C271A8_game_sub(Unk09CFBBC8 *);
extern void func_09C27D68_game_sub(Unk09CFBBC8 *);
extern void func_09C26678_game_sub(Unk09CFBBC8 *);

static inline s32 id_in_list(u16 id)
{
    if (id == 0x3E9
        || id == 0x3EA
        || id == 0x3EB
        || id == 0x44D
        || id == 0x44E
        || id == 0x44F
        || id == 0x7D1
        || id == 0x7D2
        || id == 0x7D3
        || id == 0x835
        || id == 0x836
        || id == 0x837
        || id == 0xBB9
        || id == 0xBBA
        || id == 0xBBB
        || id == 0xBBC
        || id == 0xBBD
        || id == 0xC1D
        || id == 0xC1E
        || id == 0x2775
        || id == 0x2776
        || id == 0x2777
        || id == 0x27D9
        || id == 0x27DA
        || id == 0x283D)
        return 1;
    return 0;
}

void func_09C1F6B8_game_sub(Unk09CFBBC8 *a0)
{
    if (!(u8)id_in_list(D_089CC438->unk6AF12)) {
        func_09C25EE8_game_sub(a0);
        func_09C26530_game_sub(a0);
    }
    func_09C26390_game_sub(a0);
    func_09C271A8_game_sub(a0);
    func_09C27D68_game_sub(a0);
    func_09C26678_game_sub(a0);
}
