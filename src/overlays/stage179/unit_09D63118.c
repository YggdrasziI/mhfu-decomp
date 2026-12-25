/* unit_09D63118: module stage179 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage179.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D635D0_stage179[];
extern char D_09D635F0_stage179[];
extern char D_09D63610_stage179[];
extern char D_09D63630_stage179[];
extern char D_09D63650_stage179[];
extern char D_09D63C00_stage179[];
extern char D_09D63C10_stage179[];

extern void func_088C4644(Unk09A4F060 *arg0, char *arg1);
extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage179(Unk09A4F060_0 *arg0) {
    func_088C4644(D_09A4F060, D_09D635D0_stage179);
    func_088C4644(D_09A4F060, D_09D635F0_stage179);
    func_088C4644(D_09A4F060, D_09D63610_stage179);
    func_088C4644(D_09A4F060, D_09D63630_stage179);
    func_088C4644(D_09A4F060, D_09D63650_stage179);
    func_088C493C(D_09A4F060, 0, D_09D63C00_stage179, 0x400, 0, 0, 0x12, 0);
    func_088C493C(D_09A4F060, 0, D_09D63C10_stage179, 0x320, 0, 0, 0x13, 0);
    func_088CACCC(arg0);
}
