/* unit_088CE05C: 0x088CE05C-0x088CE1AC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

extern "C" {
extern char D_089BAB28;
extern char D_089BADAC;
extern int memset(void *, s32, s32);
extern char func_0886159C;
extern void * func_08864440(UnkObj_A *);
extern char func_088CE1AC;
extern int func_0890BEC0(UnkObj_A_80 *, char *, char *, s32, s32);
Unk088CE05C *func_088CE05C(Unk088CE05C *arg0);
}

Unk088CE05C *func_088CE05C(Unk088CE05C *arg0) {
    func_08864440(arg0);
    *(char **)arg0 = &D_089BADAC;
    func_0890BEC0(arg0->unk8D0, &func_088CE1AC, &func_0886159C, 0x140, 5);
    arg0->unkF80.unk0 = &D_089BAB28;
    arg0->unkF80.unk110[0] = 0;
    arg0->unkF80.unk110[1] = 0;
    arg0->unkF80.unk110[2] = 0;
    arg0->unkF80.unk110[3] = 0;
    arg0->unkF80.unk128[0] = 0;
    arg0->unkF80.unk130[0] = 0;
    arg0->unkF80.unk138[0] = 0;
    arg0->unkF80.unk128[1] = 0;
    arg0->unkF80.unk130[1] = 0;
    arg0->unkF80.unk138[1] = 0;
    arg0->unkF80.unk128[2] = 0;
    arg0->unkF80.unk130[2] = 0;
    arg0->unkF80.unk138[2] = 0;
    arg0->unkF80.unk128[3] = 0;
    arg0->unkF80.unk130[3] = 0;
    arg0->unkF80.unk138[3] = 0;
    arg0->unkF80.unk120 = 0;
    arg0->unkF80.unk122 = 0;
    arg0->unk1E9 = 0;
    arg0->unk614 = 0;
    arg0->unk2A4 = 0;
    arg0->unk618 = 0;
    memset(arg0->unk830, 0, sizeof(arg0->unk830));
    memset(arg0->unk8D0, 0, sizeof(arg0->unk8D0));
    memset(arg0->unkF10, 0, sizeof(arg0->unkF10));
    memset(&arg0->unkF60, 0, sizeof(arg0->unkF60));
    memset(&arg0->unkF80, 0, sizeof(arg0->unkF80));
    memset(&arg0->unk10C0, 0, sizeof(arg0->unk10C0));
    memset((char *)arg0 + 0x1DC, 0, 8);
    arg0->unk7F0 = 0;
    arg0->unk612 = 0;
    arg0->unk7F4 = 0;
    memset((char *)arg0 + 0x7F8, 0, 0x30);
    arg0->unk408 = 1;
    arg0->unk40C = 0;
    return arg0;
}
