/* unit_09D63118: module stage057 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage057.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63970_stage057[];
extern char D_09D63980_stage057[];

extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage057(Unk09A4F060_0 *arg0) {
    func_088C493C(D_09A4F060, 2, D_09D63970_stage057, 0x400, 0, 0, 7, 0);
    func_088C493C(D_09A4F060, 0, D_09D63980_stage057, 0, 0x800, 0, 8, 0);
    func_088CACCC(arg0);
}
