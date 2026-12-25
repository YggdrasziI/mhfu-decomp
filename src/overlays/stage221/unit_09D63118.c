/* unit_09D63118: module stage221 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage221.
 * Same code as func_09D63118_stage033 (src/overlays/stage033/unit_09D63118.c) with other symbols.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63430_stage221[];
extern char D_09D63450_stage221[];

extern void func_088C3640(Unk09A4F060 *, s32, char *);
extern void func_088C3F18(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage221(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 0, D_09D63430_stage221);
    func_088C3F18(D_09A4F060, D_09D63450_stage221);
    func_088CACCC(arg0);
}
