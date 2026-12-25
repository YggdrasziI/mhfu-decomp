/* unit_09D63118: module stage052 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage052.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63530_stage052[];
extern char D_09D63A70_stage052[];
extern char D_09D63A80_stage052[];

extern void func_088C3640(Unk09A4F060 *, s32, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage052(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 0, D_09D63530_stage052);
    func_088C493C(D_09A4F060, 0, D_09D63A70_stage052, 0, 0x800, 0, 8, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63A80_stage052, 0, 0, 0, 9, 1);
    func_088CACCC(arg0);
}
