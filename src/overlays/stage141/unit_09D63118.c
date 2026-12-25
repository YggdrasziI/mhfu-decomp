/* unit_09D63118: module stage141 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage141.
 * Same code as func_09D63118_stage047 (src/overlays/stage047/unit_09D63118.c) with other symbols.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63910_stage141[];
extern char D_09D63930_stage141[];
extern char D_09D63944_stage141[];

extern void func_088C3640(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C435C(Unk09A4F060 *arg0, s32 arg1);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage141(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 0, D_09D63910_stage141);
    func_088C435C(D_09A4F060, (s32)D_09D63930_stage141);
    func_088C435C(D_09A4F060, (s32)D_09D63944_stage141);
    func_088CACCC(arg0);
}
