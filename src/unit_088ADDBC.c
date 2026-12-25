/* unit_088ADDBC: 0x088ADDBC-0x088ADDF4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_parts.h"

typedef signed char s8;
typedef int s32;

extern void func_088ACC60(unsigned char, void *);

void func_088ADDBC(Unk09A1FDDC *arg0) {
    func_088ACC60(2, 0);
    arg0->unk8 = 0;
    arg0->unkC = 1;
}
