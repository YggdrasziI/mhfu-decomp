/* unit_09D63118: module stage067 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage067.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63500_stage067[];
extern char D_09D63A70_stage067[];
extern char D_09D63A80_stage067[];
extern char D_09D63A90_stage067[];
extern char D_09D63AA0_stage067[];

extern void func_088C435C(Unk09A4F060 *arg0, s32 arg1);
extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage067(Unk09A4F060_0 *arg0) {
    func_088C435C(D_09A4F060, (s32)D_09D63500_stage067);
    func_088C493C(D_09A4F060, 0, D_09D63A70_stage067, 0x200, 0, 0, 0, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A80_stage067, 0x200, 0, 0, 1, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63A90_stage067, 0, 0, 0, 2, 1);
    func_088C493C(D_09A4F060, 0, D_09D63AA0_stage067, 0, 0x80, 0, 3, 1);
    func_088CACCC(arg0);
}
