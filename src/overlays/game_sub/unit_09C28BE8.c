/* unit_09C28BE8: 0x09C28BE8-0x09C28DB8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C28BE8_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C28BE8_game_sub: calls func_0884FAFC with four ids and
 * func_08855F98, then func_09C28DB8_game_sub; unless the u16 at
 * D_089CC438 + 0x6AF12 is one of 25 fixed ids, calls func_09C2AC10_game_sub. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern void func_0884FAFC(Unk089CC438 *, s32);
extern void func_08855F98(Unk089CC438 *);
extern void func_09C28DB8_game_sub(Unk09CFBBF0 *);
extern void func_09C2AC10_game_sub(Unk09CFBBF0 *);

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

void func_09C28BE8_game_sub(Unk09CFBBF0 *a0)
{
    func_0884FAFC(D_089CC438, 0x40);
    func_0884FAFC(D_089CC438, 0x41);
    func_0884FAFC(D_089CC438, 0x61);
    func_0884FAFC(D_089CC438, 0x3D);
    func_08855F98(D_089CC438);
    func_09C28DB8_game_sub(a0);
    if (!(u8)id_in_list(D_089CC438->unk6AF12)) {
        func_09C2AC10_game_sub(a0);
    }
}
