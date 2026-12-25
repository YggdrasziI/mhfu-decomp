/* unit_09D63118: module stage256 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage256.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63530_stage256[];
extern char D_09D63AF0_stage256[];
extern char D_09D63550_stage256[];
extern char D_09D63580_stage256[];

extern void func_088C4844(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C6944(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage256(Unk09A4F060_0 *arg0) {
    func_088C4844(D_09A4F060, D_09D63530_stage256);
    func_088C493C(D_09A4F060, 1, D_09D63AF0_stage256, 0, 0x100, 0, 0, 1);
    func_088C6944(D_09A4F060, D_09D63550_stage256);
    func_088C6944(D_09A4F060, D_09D63580_stage256);
    func_088CACCC(arg0);
}
