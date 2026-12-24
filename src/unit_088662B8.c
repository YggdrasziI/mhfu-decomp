/* unit_088662B8: 0x088662B8-0x088664A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_models.h"

typedef signed char s8;
typedef int s32;

extern Unk08A62C5C *D_08A62C5C;
extern int memset(char *, s32, s32);
extern void func_08859AE4(void *, char *, s32);

#pragma optimize_for_size off
Unk08A62C5C *func_088662B8(Unk08A62C5C *arg0) {
    s32 i;

    D_08A62C5C = arg0;
    func_08859AE4(&arg0->unk80000, (char *)arg0, 0x80000);
    for (i = 0; i < 15; i++) {
        arg0->unk80028[i] = 0;
        arg0->unk80064[i] = 0;
    }
    arg0->unk800A0 = 0;
    memset((char *)arg0->unk80258, 0, 0xC0);
    memset((char *)arg0->unk80318, 0, 0xC0);
    memset((char *)arg0->unk803D8, 0, 0x30);
    memset((char *)arg0->unk80408, 0xFF, 0x60);
    arg0->unk800A4 = 0;
    memset((char *)arg0->unk800A8, 0, 0x180);
    arg0->unk80228[0].unk0 = 0;
    arg0->unk80228[0].unk4 = 0;
    arg0->unk80228[0].unk8 = 0;
    arg0->unk80228[0].unkC = 0;
    arg0->unk80228[0].unk10 = 0;
    arg0->unk80228[0].unk14 = 0;
    arg0->unk80228[1].unk0 = 0;
    arg0->unk80228[1].unk4 = 0;
    arg0->unk80228[1].unk8 = 0;
    arg0->unk80228[1].unkC = 0;
    arg0->unk80228[1].unk10 = 0;
    arg0->unk80228[1].unk14 = 0;
    return arg0;
}
