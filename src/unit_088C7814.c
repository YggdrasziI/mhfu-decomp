/* unit_088C7814: 0x088C7814-0x088C7914 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */

#include "unk_stage.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

extern char D_089BAB28;
extern char D_089BACDC;
extern void *func_088614DC(char *);
extern char *func_08861604(char *, s16);
extern void func_088CAF4C(Unk09A4F060_0 *);

Unk09A4F060_0 *func_088C7814(Unk09A4F060_0 *arg0) {
    func_088614DC((char *)arg0);
    arg0->vt = &D_089BACDC;
    arg0->unk1F0.unk0 = &D_089BAB28;
    arg0->unk1F0.unk110[0] = 0;
    arg0->unk1F0.unk110[1] = 0;
    arg0->unk1F0.unk110[2] = 0;
    arg0->unk1F0.unk110[3] = 0;
    arg0->unk1F0.unk128[0] = 0;
    arg0->unk1F0.unk130[0] = 0;
    arg0->unk1F0.unk138[0] = 0;
    arg0->unk1F0.unk128[1] = 0;
    arg0->unk1F0.unk130[1] = 0;
    arg0->unk1F0.unk138[1] = 0;
    arg0->unk1F0.unk128[2] = 0;
    arg0->unk1F0.unk130[2] = 0;
    arg0->unk1F0.unk138[2] = 0;
    arg0->unk1F0.unk128[3] = 0;
    arg0->unk1F0.unk130[3] = 0;
    arg0->unk1F0.unk138[3] = 0;
    arg0->unk1F0.unk120 = 0;
    arg0->unk1F0.unk122 = 0;
    return arg0;
}

Unk09A4F060_0 *func_088C789C(Unk09A4F060_0 *arg0, s16 arg1) {
    if (arg0 != 0) {
        arg0->vt = &D_089BACDC;
        if (((char *)&arg0->unk1F0) != 0) {
            arg0->unk1F0.unk0 = &D_089BAB28;
        }
        func_08861604((char *)arg0, 0);
        if (arg1 > 0) {
            func_088CAF4C(arg0);
        }
    }
    return arg0;
}
