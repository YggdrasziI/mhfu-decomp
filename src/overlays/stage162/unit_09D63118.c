/* unit_09D63118: module stage162 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage162.
 * Same code as func_09D63118_stage003 (src/overlays/stage003/unit_09D63118.c) with other symbols.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63BA0_stage162[];

extern void func_088C526C(Unk09A4F060 *arg0, s32 arg1);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage162(Unk09A4F060_0 *arg0) {
    func_088C526C(D_09A4F060, (s32)D_09D63BA0_stage162);
    func_088CACCC(arg0);
}
