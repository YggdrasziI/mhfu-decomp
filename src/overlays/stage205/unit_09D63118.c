/* unit_09D63118: module stage205 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage205.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63570_stage205[];
extern char D_09D63590_stage205[];
extern char D_09D63660_stage205[];
extern char D_09D63670_stage205[];

extern void func_088C3640(Unk09A4F060 *, s32, char *);
extern void func_088C4BB4(Unk09A4F060 *, char *);
extern void func_088C4F84(Unk09A4F060 *, char *);
extern void func_088C507C(Unk09A4F060 *, char *);
extern void func_088C6454(Unk09A4F060 *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage205(Unk09A4F060_0 *arg0) {
    s32 i;

    func_088C3640(D_09A4F060, 0, D_09D63570_stage205);
    for (i = 0; i < 24; i++) {
        func_088C4BB4(D_09A4F060, D_09D63590_stage205);
    }
    for (i = 0; i < 5; i++) {
        func_088C4F84(D_09A4F060, D_09D63660_stage205);
    }
    func_088C507C(D_09A4F060, D_09D63670_stage205);
    func_088C507C(D_09A4F060, D_09D63670_stage205);
    func_088C6454(D_09A4F060);
    func_088CACCC(arg0);
}
