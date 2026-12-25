/* unit_09D63118: module stage263 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage263.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D635E0_stage263[];
extern char D_09D63600_stage263[];
extern char D_09D63630_stage263[];
extern char D_09D63660_stage263[];

extern void func_088C4844(Unk09A4F060 *, char *);
extern void func_088C4BB4(Unk09A4F060 *, char *);
extern void func_088C6944(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage263(Unk09A4F060_0 *arg0) {
    s32 i;

    func_088C4844(D_09A4F060, D_09D635E0_stage263);
    for (i = 0; i < 12; i++) {
        func_088C4BB4(D_09A4F060, D_09D63600_stage263);
        func_088C4BB4(D_09A4F060, D_09D63630_stage263);
    }
    func_088C6944(D_09A4F060, D_09D63660_stage263);
    func_088CACCC(arg0);
}
