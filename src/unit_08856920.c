/* unit_08856920: 0x08856920-0x088569F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_equip.h"
#include "unk_types_boot.h"
#include "unk_game.h"
/* func_08856920 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438_390 *func_08856884(Unk089CC438 *, s32);
extern Unk0899D198 D_0899D198[];

s32 func_08856920(Unk089CC438 *arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 24; i++) {
        if ((u16)arg1 == func_08856884(arg0, i)->unk0) {
            if (D_0899D198[arg1 & 0xFFFF].unk3 == 0xFF) {
                return 0xFF;
            }
            return D_0899D198[arg1 & 0xFFFF].unk3 - func_08856884(arg0, i)->unk2;
        }
    }
    return D_0899D198[arg1 & 0xFFFF].unk3;
}
