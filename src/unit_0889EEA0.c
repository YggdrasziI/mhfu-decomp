/* unit_0889EEA0: 0x0889EEA0-0x0889EF04 (ULES01213) */

typedef int s32;
typedef unsigned int u32;

#include "unk_sema.h"

extern s32 sceKernelCreateSema(char *, s32, s32, s32, void *);

void func_0889EEA0(void) {
    u32 i;
    Unk089B1FF0 *p;

    for (i = 0, p = D_089B1FF0; i < 11; i++, p++) {
        if (p->unk0 != 0) {
            p->unkC = sceKernelCreateSema(p->unk0, 0x100, p->unk4, p->unk8, 0);
        }
    }
}
