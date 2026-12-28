/* unit_0884CDBC: 0x0884CDBC-0x0884CDE4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_draw.h"

/* func_0884CDBC: 0x0884CDBC-0x0884CDE4 (ULES01213) */

typedef int s32;
typedef unsigned char u8;

u8 func_0884CDBC(Unk089CBFFC *arg0, char *arg1, u8 arg2) {
    if (arg0->unk214 == 0) {
        arg0->unk215 = arg2;
        arg0->unk218 = arg1;
        arg0->unk214 = 1;
        return arg0->unk214;
    }
    return 0;
}
