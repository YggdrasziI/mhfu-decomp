/* unit_09D63118: module stage047 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage047.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63950_stage047[];
extern char D_09D63970_stage047[];
extern char D_09D63984_stage047[];

extern void func_088C3640(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C435C(Unk09A4F060 *arg0, s32 arg1);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage047(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 0, D_09D63950_stage047);
    func_088C435C(D_09A4F060, (s32)D_09D63970_stage047);
    func_088C435C(D_09A4F060, (s32)D_09D63984_stage047);
    func_088CACCC(arg0);
}
