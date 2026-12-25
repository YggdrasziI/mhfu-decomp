/* unit_09D63118: module stage103 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage103.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D634D0_stage103[];
extern char D_09D63A70_stage103[];

extern void func_088C354C(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage103(Unk09A4F060_0 *arg0) {
    func_088C354C(D_09A4F060, D_09D634D0_stage103);
    func_088C493C(D_09A4F060, 0, D_09D63A70_stage103, 0x200, 0, 0, 1, 1);
    func_088CACCC(arg0);
}
