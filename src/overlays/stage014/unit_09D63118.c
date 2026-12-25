/* unit_09D63118: module stage014 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage014.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63390_stage014[];

extern void func_088C3948(Unk09A4F060 *, s32, char *, s32, s32, char *, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage014(Unk09A4F060_0 *arg0) {
    func_088C3948(D_09A4F060, 2, D_09D63390_stage014, 0x10, 2, 0, 0);
    func_088CACCC(arg0);
}
