/* unit_088ADE7C: 0x088ADE7C-0x088ADEAC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_parts.h"

typedef signed char s8;
typedef int s32;

extern void func_088ACD38(void);

void func_088ADE7C(Unk09A1FDDC *arg0) {
    func_088ACD38();
    arg0->unk8 = 0;
    arg0->unkC = 1;
}
