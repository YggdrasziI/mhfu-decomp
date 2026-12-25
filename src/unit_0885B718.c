/* unit_0885B718: 0x0885B718-0x0885B7D0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"

/* func_0885B718: returns 1 when the bit selected by byte 6 of arg1 is set
 * in the bit table at 0x446C of D_089CC438; when bit 0 of arg2 is clear,
 * func_0885B160 must first return 1.
 */

typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0885B160(Unk08A62C50 *, char *, u8 *, s32);

u8 func_0885B718(Unk08A62C50 *a0, u8 *a1, s32 a2, s32 a3)
{
    u8 b;

    if ((a2 & 1) == 0) {
        if (func_0885B160(a0, (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28), a1, a3) != 1) {
            return 0;
        }
    }
    b = D_089CC438->unk4A0.unk3FCC[a1[6] >> 3];
    if ((b & (1 << (a1[6] & 7))) == 0) {
        return 0;
    }
    return 1;
}
