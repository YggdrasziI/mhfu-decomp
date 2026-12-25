/* unit_09D63118: module stage111 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage111.
 */
#include "unk_stage.h"

typedef int s32;
typedef unsigned short u16;
typedef float f32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D634E8_stage111[];
extern char D_09D63528_stage111[];

extern void func_088C3640(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C473C(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage111(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 0, D_09D634E8_stage111);
    func_088C473C(D_09A4F060, 0, D_09D63528_stage111);
    func_088CACCC(arg0);
}
