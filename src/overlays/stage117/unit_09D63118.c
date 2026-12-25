/* unit_09D63118: module stage117 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage117.
 */
#include "unk_stage.h"

typedef int s32;
typedef unsigned short u16;
typedef float f32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63A70_stage117[];
extern char D_09D63A80_stage117[];
extern char D_09D63A90_stage117[];

extern void func_088C3640(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C473C(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage117(Unk09A4F060_0 *arg0) {
    func_088C493C(D_09A4F060, 0, D_09D63A70_stage117, 0, 0, 0, 3, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A80_stage117, 0x200, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A90_stage117, 0x200, 0, 0, 6, 1);
    func_088CACCC(arg0);
}
