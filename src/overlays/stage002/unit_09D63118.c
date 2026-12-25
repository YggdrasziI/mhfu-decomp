/* unit_09D63118: module stage002 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage002.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D634B8_stage002[];
extern char D_09D634F0_stage002[];
extern void func_088C435C(Unk09A4F060 *, char *);
extern void func_088C473C(Unk09A4F060 *, s32, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage002(Unk09A4F060_0 *arg0) {
    func_088C435C(D_09A4F060, D_09D634B8_stage002);
    func_088C473C(D_09A4F060, 0, D_09D634F0_stage002);
    func_088CACCC(arg0);
}
