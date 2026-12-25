/* unit_09D63118: module stage262 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage262.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63700_stage262[];
extern char D_09D63730_stage262[];

extern void func_088C4BB4(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage262(Unk09A4F060_0 *arg0) {
    s32 i;

    for (i = 0; i < 24; i++) {
        func_088C4BB4(D_09A4F060, D_09D63700_stage262);
        func_088C4BB4(D_09A4F060, D_09D63730_stage262);
    }
    func_088CACCC(arg0);
}
