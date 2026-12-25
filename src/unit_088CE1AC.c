/* unit_088CE1AC: 0x088CE1AC-0x088CE298 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

extern char D_089BAB28;
extern char D_089BADAC;
extern char func_0886159C;
extern char **func_088644E8(char *, s16);
extern void func_0886454C(char *);
extern int func_0890BE54(UnkObj_A_80 *, char *, s32, s32);

UnkObj_A_80 *func_088CE1AC(UnkObj_A_80 *arg0) {
    arg0->unk0 = &D_089BAB28;
    arg0->unk110[0] = 0;
    arg0->unk110[1] = 0;
    arg0->unk110[2] = 0;
    arg0->unk110[3] = 0;
    arg0->unk128[0] = 0;
    arg0->unk130[0] = 0;
    arg0->unk138[0] = 0;
    arg0->unk128[1] = 0;
    arg0->unk130[1] = 0;
    arg0->unk138[1] = 0;
    arg0->unk128[2] = 0;
    arg0->unk130[2] = 0;
    arg0->unk138[2] = 0;
    arg0->unk128[3] = 0;
    arg0->unk130[3] = 0;
    arg0->unk138[3] = 0;
    arg0->unk120 = 0;
    arg0->unk122 = 0;
    return arg0;
}

Unk088CE05C *func_088CE208(Unk088CE05C *arg0, s16 arg1) {
    if (arg0 != 0) {
        *(char **)arg0 = &D_089BADAC;
        if (&arg0->unkF80 != 0) {
            arg0->unkF80.unk0 = &D_089BAB28;
        }
        func_0890BE54(arg0->unk8D0, &func_0886159C, 0x140, 5);
        func_088644E8((char *)arg0, 0);
        if (arg1 > 0) {
            func_0886454C((char *)arg0);
        }
    }
    return arg0;
}
