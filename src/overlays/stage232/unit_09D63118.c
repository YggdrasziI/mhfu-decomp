/* unit_09D63118: module stage232 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage232.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63350_stage232[];
extern char D_09D633B0_stage232[];

extern void func_088C435C(Unk09A4F060 *arg0, char *arg1);
extern void func_088C653C(Unk09A4F060 *arg0, char *arg1);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage232(Unk09A4F060_0 *arg0) {
    func_088C435C(D_09A4F060, D_09D63350_stage232);
    func_088C653C(D_09A4F060, D_09D633B0_stage232);
    func_088CACCC(arg0);
}
