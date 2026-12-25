/* unit_09D63118: module stage138 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage138.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63900_stage138[];
extern char D_09D63910_stage138[];
extern char D_09D63920_stage138[];

extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage138(Unk09A4F060_0 *arg0) {
    func_088C493C(D_09A4F060, 1, D_09D63900_stage138, 0x800, 0, 0, 0, 1);
    func_088C493C(D_09A4F060, 1, D_09D63910_stage138, 0x4B0, 0, 0, 1, 1);
    func_088C493C(D_09A4F060, 1, D_09D63920_stage138, 0x258, 0, 0, 2, 1);
    func_088CACCC(arg0);
}
