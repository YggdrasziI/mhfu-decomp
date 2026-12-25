/* unit_09D63118: module stage081 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage081.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D638F0_stage081[];
extern char D_09D63380_stage081[];

extern void func_088C435C(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C5174(Unk09A4F060 *, char *);
extern void func_088C526C(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage081(Unk09A4F060_0 *arg0) {
    func_088C493C(D_09A4F060, 0, D_09D638F0_stage081, 0x100, 0, 0, 6, 1);
    func_088C435C(D_09A4F060, D_09D63380_stage081);
    func_088CACCC(arg0);
}
