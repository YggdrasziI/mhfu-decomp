/* unit_08851F94: 0x08851F94-0x08851FEC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_08851F94: first halfword of the record named by a kind and a 16-bit
 * index, from the 24-byte table for kind 5, else the 28-byte table. */

#include "unk_equip.h"
#include "unk_game.h"
#include "unk_tables.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

u16 func_08851F94(Unk089CC438 *arg0, Unk089CC438_4C0 *arg1) {
    if (arg1->unk1 == 5) {
        return D_08959FCC[arg1->unk2].unk0;
    }
    return D_08960B9C[arg1->unk2].unk0;
}
