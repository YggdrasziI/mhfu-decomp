/* unit_088569F8: 0x088569F8-0x08856B24 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_equip.h"
#include "unk_types_boot.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk0899D198 D_0899D198[];
extern Unk089CC438 *D_089CC438;
extern Unk089CC438_390 *func_08856884(Unk089CC438 *, s32);

s16 func_088569F8(Unk089CC438 *arg0, u16 arg1) {
    s16 i;
    s16 j;
    s16 cnt;

    cnt = 0;
    i = 0;
    do {
        j = i;
        if (func_08856884(arg0, j)->unk0 == arg1) {
            if (D_0899D198[arg1].unk3 == 0xFF) {
                return 0xFF;
            }
            return (s16)(D_0899D198[arg1].unk3 - func_08856884(arg0, j)->unk2);
        }
        if (func_08856884(D_089CC438, j)->unk0 == 0) {
            cnt++;
        }
        i++;
    } while (i < 24);
    if (cnt == 0) {
        return -1;
    }
    return D_0899D198[arg1].unk3;
}
