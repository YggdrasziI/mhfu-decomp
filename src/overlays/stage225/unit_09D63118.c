/* unit_09D63118: module stage225 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage225.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63350_stage225[];
extern char D_09D63370_stage225[];

extern void func_088C3DE8(Unk09A4F060 *arg0, char *arg1, s32 arg2);
extern void func_088C671C(Unk09A4F060 *arg0, char *arg1, s32 arg2);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage225(Unk09A4F060_0 *arg0) {
    func_088C3DE8(D_09A4F060, D_09D63350_stage225, 1);
    func_088C671C(D_09A4F060, D_09D63370_stage225, 0);
    func_088CACCC(arg0);
}
