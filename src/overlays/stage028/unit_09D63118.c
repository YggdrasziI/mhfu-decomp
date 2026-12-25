/* unit_09D63118: module stage028 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage028.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63430_stage028[];
extern char D_09D63490_stage028[];
extern char D_09D634E0_stage028[];
extern char D_09D63530_stage028[];
extern char D_09D63580_stage028[];
extern char D_09D635D0_stage028[];
extern char D_09D63620_stage028[];
extern char D_09D63640_stage028[];

extern void func_088C3948(Unk09A4F060 *, s32, char *, s32, s32, char *, s32);
extern void func_088C4108(Unk09A4F060 *, char *);
extern void func_088C435C(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage028(Unk09A4F060_0 *arg0) {
    func_088C3948(D_09A4F060, 6, D_09D63430_stage028, 0x10, 4, 0, 0);
    func_088C4108(D_09A4F060, D_09D63490_stage028);
    func_088C4108(D_09A4F060, D_09D634E0_stage028);
    func_088C4108(D_09A4F060, D_09D63530_stage028);
    func_088C4108(D_09A4F060, D_09D63580_stage028);
    func_088C4108(D_09A4F060, D_09D635D0_stage028);
    func_088C435C(D_09A4F060, D_09D63620_stage028);
    func_088C493C(D_09A4F060, 0, D_09D63640_stage028, 0x400, 0, 0, 0x19, 1);
    func_088CACCC(arg0);
}
