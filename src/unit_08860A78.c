/* unit_08860A78: 0x08860A78-0x08860B24 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_pad.h"
#include "unk_objects.h"

typedef short s16;
typedef int s32;

extern void func_08860848(Unk08A62C58 *, char *, s16, unsigned short);

void func_08860A78(Unk08A62C58 *arg0, UnkObj_A *arg1) {
    s32 i;
    char *p;
    s32 off;

    p = (char *)&arg0->unk10[1];
    i = 0;
    off = 0;
    do {
        char *src = arg1->unk1DC;
        char *dst = p + 0x10;
        if (src == 0 || i == 2) {
            func_08860848(arg0, dst, i, 1);
        } else {
            src += off;
            *(float *)(dst + 0) = *(float *)(src + 0);
            *(float *)(dst + 4) = *(float *)(src + 4);
            *(float *)(dst + 8) = *(float *)(src + 8);
        }
        i++;
        p += 0x30;
        off += 0x10;
    } while (i < 3);
}
