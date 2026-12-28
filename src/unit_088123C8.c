/* unit_088123C8: 0x088123C8-0x0881246C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"

typedef int s32;

extern char *func_08812610(Unk089CBBE0 *, s32);

char *func_088123C8(Unk089CBBE0 *arg0) {
    char *base;
    s32 i;
    s32 bit;
    s32 *p;

    base = func_08812610(arg0, 0x2D);
    if (base != (char *)-1) {
        i = 0;
        do {
            bit = 1 << (i % 32);
            p = &(&arg0->unkC58)[i / 32];
            if ((*p & bit) == 0) {
                *p |= bit;
                return base + (i << 10);
            }
            i++;
        } while (i < 32);
    }
    return (char *)-1;
}
