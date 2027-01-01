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
    Unk08A62C58_10 *p;
    s32 off;

    p = &arg0->unk10[1];
    i = 0;
    off = 0;
    do {
        float *src = (float *)arg1->unk1DC;
        float *dst = p->unk10[0].unk0;
        if (src == 0 || i == 2) {
            func_08860848(arg0, (char *)dst, i, 1);
        } else {
            src = (float *)((char *)src + off);
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
        }
        i++;
        p = (Unk08A62C58_10 *)((char *)&p->unk10[0].unk20);
        off += 0x10;
    } while (i < 3);
}
