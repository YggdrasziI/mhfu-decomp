/* unit_088A7F6C: 0x088A7F6C-0x088A8018 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_peer.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_088A84B4(Session *, s32, u8);
extern s32 func_088AA9B4(s32, char *);

s32 func_088A7F6C(Session *arg0) {
    s32 temp_a0;
    s32 var_s1;

    arg0->unkDA = 1;
    func_088AA9B4(-1, arg0->unkD8);
    arg0->unkDA = 0;
    var_s1 = 0;
    if ((s32) arg0->count > 0) {
        do {
            temp_a0 = arg0->unk8[var_s1];
            if ((temp_a0 >= 0) && (func_088AA9B4(temp_a0, arg0->unkD8) >= 0) && (*(s16 *)arg0->unkD8 != 4)) {
                func_088A84B4(arg0, var_s1 & 0xFF, 6);
            }
            var_s1 += 1;
        } while (var_s1 < (s32) arg0->count);
    }
    return 1;
}
