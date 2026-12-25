/* unit_09D63118: module stage204 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage204.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63580_stage204[];
extern char D_09D63710_stage204[];
extern char D_09D63730_stage204[];

extern void func_088C354C(Unk09A4F060 *, char *);
extern void func_088C3640(Unk09A4F060 *, s32, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage204(Unk09A4F060_0 *arg0) {
    func_088C354C(D_09A4F060, D_09D63580_stage204);
    func_088C3640(D_09A4F060, 0, D_09D63710_stage204);
    func_088C493C(D_09A4F060, 4, D_09D63730_stage204, 0, 0x40, 0, 2, 1);
    func_088C493C(D_09A4F060, 0, D_09D63730_stage204, 0x12C, 0, 0, 3, 1);
    func_088CACCC(arg0);
}
