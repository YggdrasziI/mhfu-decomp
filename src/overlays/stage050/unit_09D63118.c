/* unit_09D63118: module stage050 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage050.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63580_stage050[];
extern char D_09D635D0_stage050[];
extern char D_09D63640_stage050[];
extern char D_09D63B70_stage050[];
extern char D_09D63B80_stage050[];

extern void func_088C354C(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C5174(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage050(Unk09A4F060_0 *arg0) {
    func_088C354C(D_09A4F060, D_09D63580_stage050);
    func_088C354C(D_09A4F060, D_09D635D0_stage050);
    func_088C493C(D_09A4F060, 0, D_09D63B70_stage050, 0x200, 0, 0, 3, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63B80_stage050, 0, 0, 0, 4, 1);
    func_088C5174(D_09A4F060, D_09D63640_stage050);
    func_088CACCC(arg0);
}
