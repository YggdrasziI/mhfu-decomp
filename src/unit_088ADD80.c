/* unit_088ADD80: 0x088ADD80-0x088ADDBC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_parts.h"

typedef signed char s8;
typedef int s32;

extern char D_089B2840;
extern void func_088ACC60(unsigned char, char *);

void func_088ADD80(Unk09A1FDDC *arg0) {
    func_088ACC60(1, &D_089B2840);
    arg0->unk8 = 0;
    arg0->unkC = 1;
}
