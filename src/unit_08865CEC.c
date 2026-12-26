/* unit_08865CEC: 0x08865CEC-0x08865D54 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

void func_08865CEC(UnkObj_A *arg0, s16 arg1) {
    s16 t = arg0->unk334[0];
    s16 a = *(s16 *)arg0->unk32C;

    arg0->unk3F4 = 0;
    if (t < 0) {
        t = -t;
    }
    arg0->unk3F4 += a - t;
    if (arg1 != 0) {
        if (t != 0) {
            t--;
        }
        arg0->unk426 += (u8)(t - a);
    }
}
