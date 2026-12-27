/* unit_0884BB00: 0x0884BB00-0x0884BB58 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0884BB00: 0x0884BB00-0x0884BB58 (ULES01213) */

#include "unk_draw.h"

typedef int s32;
typedef signed char s8;

extern s8 D_0893B7BC[];

void func_0884BB00(Unk089CBFFC *arg0) {
    s32 i;
    s32 j;
    s8 *tbl;

    for (i = 0, tbl = D_0893B7BC; i < 20; i++, tbl++) {
        for (j = 0; j < *tbl; j++) {
            arg0->unk1BC[i][j] = 0;
        }
    }
}
