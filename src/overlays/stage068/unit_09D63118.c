/* unit_09D63118: module stage068 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage068.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D634F0_stage068[];
extern char D_09D63540_stage068[];
extern char D_09D63590_stage068[];
extern char D_09D635B0_stage068[];
extern char D_09D63600_stage068[];

extern void func_088C354C(Unk09A4F060 *arg0, char *arg1);
extern void func_088C435C(Unk09A4F060 *arg0, char *arg1);
extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_088C5174(Unk09A4F060 *arg0, char *arg1);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage068(Unk09A4F060_0 *arg0) {
    func_088C354C(D_09A4F060, D_09D634F0_stage068);
    func_088C354C(D_09A4F060, D_09D63540_stage068);
    func_088C435C(D_09A4F060, D_09D63590_stage068);
    func_088C493C(D_09A4F060, 0, D_09D635B0_stage068, 0, 0x200, 0, 7, 1);
    func_088C5174(D_09A4F060, D_09D63600_stage068);
    func_088CACCC(arg0);
}
