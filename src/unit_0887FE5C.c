/* unit_0887FE5C: 0x0887FE5C-0x0887FEE4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef signed char s8;
typedef int s32;

extern void func_0887FBC4(Unk08A62D84 *, s32);
extern void func_0887FBF8(Unk08A62D84 *);
extern void func_0889EA54(s32);

void func_0887FE5C(Unk08A62D84 *arg0, s32 arg1, s8 arg2) {
    s32 var_s2;

    func_0889EA54(arg1);
    var_s2 = 1;
    if (arg2 == 1) {
        func_0887FBF8(arg0);
    } else {
        if (arg0->unk8 != arg1) {
            do {
                func_0887FBC4(arg0, var_s2);
                var_s2 += 1;
            } while (var_s2 < 0x10);
        }
    }
    arg0->unk8 = arg1;
}
