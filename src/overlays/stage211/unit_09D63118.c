/* unit_09D63118: module stage211 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage211.
 * Same code as func_09D63118_stage007 (src/overlays/stage007/unit_09D63118.c) with other symbols.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63440_stage211[];

extern void func_088C473C(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage211(Unk09A4F060_0 *arg0) {
    func_088C473C(D_09A4F060, 0, D_09D63440_stage211);
    func_088CACCC(arg0);
}
