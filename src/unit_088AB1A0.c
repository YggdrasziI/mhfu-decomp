/* unit_088AB1A0: 0x088AB1A0-0x088AB1CC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_parts.h"

typedef signed char s8;
typedef int s32;

extern void func_088AB30C(Unk09A1DAEC *);

void func_088AB1A0(Unk09A1DAEC *arg0) {
    func_088AB30C(arg0);
    arg0->unk174 = 0;
    arg0->unk175 = 0;
}
