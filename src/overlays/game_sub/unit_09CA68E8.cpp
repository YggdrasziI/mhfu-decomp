/* unit_09CA68E8: 0x09CA68E8-0x09CA6AC0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA68E8_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#pragma exceptions off

/* func_09CA68E8_game_sub: fills out[0..count) with distinct random values
 * below n (n clamped to 4): each draw is func_088900C4(D_08A631A0, 1) %
 * (n - i), then raised past every earlier value it reaches. The first
 * argument is unused. Speed setting.
 */
#pragma optimize_for_size off

typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void Unk089BDFD0::func_09CA68E8_game_sub(s16 n, s16 count, s16 *out)
{
    s16 used[4];
    s16 i;
    s16 j;
    s16 c;

    if (n > 4) {
        n = 4;
    }
    for (i = 0; i < count; i++) {
        out[i] = func_088900C4(D_08A631A0, 1) % (n - i);
        for (j = 0; j < i; j++) {
            used[j] = 0;
        }
        while (1) {
            c = 0;
            for (j = 0; j < i; j++) {
                if (used[j] == 0 && out[j] <= out[i]) {
                    used[j] = 1;
                    c++;
                }
            }
            if (c <= 0) {
                break;
            }
            out[i] += c;
        }
    }
}

}
