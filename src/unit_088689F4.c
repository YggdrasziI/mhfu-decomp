/* unit_088689F4: 0x088689F4-0x088689FC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_parts.h"

typedef signed char s8;

extern void func_088689FC(Unk08A62C60 *);

void func_088689F4(Unk08A62C60 *arg0) {
    arg0->unk74 = 0;
    func_088689FC(arg0);
}
