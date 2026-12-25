/* unit_09D63118: module stage022 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage022.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D639F0_stage022[];
extern char D_09D63A00_stage022[];

extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage022(Unk09A4F060_0 *arg0) {
    func_088C493C(D_09A4F060, 0, D_09D639F0_stage022, 0x200, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A00_stage022, 0x200, 0, 0, 6, 1);
    func_088CACCC(arg0);
}
