/* unit_09D63118: module stage034 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage034.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63630_stage034[];
extern char D_09D63640_stage034[];

extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C566C(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage034(Unk09A4F060_0 *arg0) {
    func_088C493C(D_09A4F060, 0, D_09D63630_stage034, 0, 0x100, 0, 7, 1);
    func_088C566C(D_09A4F060, D_09D63640_stage034);
    func_088CACCC(arg0);
}
