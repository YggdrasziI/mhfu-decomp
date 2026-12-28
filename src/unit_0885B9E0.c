/* unit_0885B9E0: 0x0885B9E0-0x0885BB00 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_types_boot.h"
#include "unk_game.h"

/* func_0885B9E0 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk0899D198 D_0899D198[];
extern s16 func_08850EC4(Unk089CC438 *arg0);

s16 func_0885B9E0(Unk08A62C50 *arg0, u16 arg1, s16 arg2) {
    Unk089CC438_4A0 *p = &D_089CC438->unk4A0;
    s16 n;
    s16 i;
    s16 rem;

    if (arg2 < 0) {
        return 0;
    }
    if (arg1 == 0 || D_0899D198[arg1].unk3 == 0xFF) {
        return 0;
    }
    n = func_08850EC4(D_089CC438);
    rem = arg2;
    for (i = 0; i < n; i++) {
        if (p->unk2F88[i].unk0 == arg1) {
            if (p->unk2F88[i].unk2 >= rem) {
                p->unk2F88[i].unk2 -= rem;
                rem = 0;
            } else {
                rem -= p->unk2F88[i].unk2;
                p->unk2F88[i].unk2 = 0;
            }
            if (p->unk2F88[i].unk2 <= 0) {
                p->unk2F88[i].unk0 = 0;
            }
            if (rem <= 0) {
                return 0;
            }
        }
    }
    return rem;
}
