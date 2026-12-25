/* unit_09D63118: module stage178 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage178.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63510_stage178[];
extern char D_09D63530_stage178[];
extern char D_09D63550_stage178[];
extern char D_09D63570_stage178[];

extern void func_088C547C(Unk09A4F060 *arg0, char *arg1);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage178(Unk09A4F060_0 *arg0) {
    func_088C547C(D_09A4F060, D_09D63510_stage178);
    func_088C547C(D_09A4F060, D_09D63530_stage178);
    func_088C547C(D_09A4F060, D_09D63550_stage178);
    func_088C547C(D_09A4F060, D_09D63570_stage178);
    func_088CACCC(arg0);
}
