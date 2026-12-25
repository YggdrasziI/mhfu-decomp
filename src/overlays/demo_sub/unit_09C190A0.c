/* unit_09C190A0: 0x09C190A0-0x09C190F0, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C190A0_demo_sub.
 */
#include "unk_demo.h"

/* func_09C190A0_demo_sub: destructor-shaped function; clears a global and
 * frees the object when the flag is positive. */

typedef int s32;
typedef short s16;

extern Unk09C1B720 *D_09C1B720_demo_sub;
extern void func_0890BFA4(char *);

char *func_09C190A0_demo_sub(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            D_09C1B720_demo_sub = 0;
        }
        if (arg1 > 0) {
            func_0890BFA4(arg0);
        }
    }
    return arg0;
}
