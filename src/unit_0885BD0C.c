/* unit_0885BD0C: 0x0885BD0C-0x0885BDAC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_game.h"

/* func_0885BD0C */

typedef int s32;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

extern s16 func_08850EC4(Unk089CC438 *arg0);

u16 func_0885BD0C(Unk08A62C50 *arg0, u16 arg1) {
    Unk089CC438_4A0 *p = &D_089CC438->unk4A0;
    s32 i;

    if (arg1 != 0xFFFF) {
        for (i = 0; i < func_08850EC4(D_089CC438); (char *)p += 4, i++) {
            if (p->unk2F88[0].unk0 == arg1 && p->unk2F88[0].unk2 > 0) {
                return i;
            }
        }
    }
    return 0xFFFF;
}
