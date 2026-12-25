/* unit_09D63118: module stage026 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage026.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D634B0_stage026[];
extern char D_09D639F0_stage026[];

extern void func_088C3640(Unk09A4F060 *, s32, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage026(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 3, D_09D634B0_stage026);
    func_088C493C(D_09A4F060, 1, D_09D639F0_stage026, 0, 0x80, 0, 5, 1);
    func_088CACCC(arg0);
}
