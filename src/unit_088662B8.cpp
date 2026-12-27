/* unit_088662B8: 0x088662B8-0x088664A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_models.h"

typedef int s32;

extern "C" {
extern int memset(char *, s32, s32);
extern void func_08859AE4(void *, char *, s32);
}

#pragma optimize_for_size off

Unk08A62C5C::Unk08A62C5C() {
    s32 i;

    func_08859AE4(&unk80000, (char *)this, 0x80000);
    for (i = 0; i < 15; i++) {
        unk80028[i] = 0;
        unk80064[i] = 0;
    }
    unk800A0 = 0;
    memset((char *)unk80258, 0, 0xC0);
    memset((char *)unk80318, 0, 0xC0);
    memset((char *)unk803D8, 0, 0x30);
    memset((char *)unk80408, 0xFF, 0x60);
    unk800A4 = 0;
    memset((char *)unk800A8, 0, 0x180);
    unk80228[0].unk0 = 0;
    unk80228[0].unk4 = 0;
    unk80228[0].unk8 = 0;
    unk80228[0].unkC = 0;
    unk80228[0].unk10 = 0;
    unk80228[0].unk14 = 0;
    unk80228[1].unk0 = 0;
    unk80228[1].unk4 = 0;
    unk80228[1].unk8 = 0;
    unk80228[1].unkC = 0;
    unk80228[1].unk10 = 0;
    unk80228[1].unk14 = 0;
}
