/* unit_09D63118: module stage091 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage091.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63500_stage091[];
extern char D_09D63520_stage091[];
extern char D_09D63A70_stage091[];
extern char D_09D63A80_stage091[];
extern char D_09D63A90_stage091[];

extern void func_088C3640(Unk09A4F060 *, s32, char *);
extern void func_088C3948(Unk09A4F060 *, s32, char *, s32, s32, char *, s32);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage091(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 0, D_09D63500_stage091);
    func_088C3948(D_09A4F060, 2, D_09D63520_stage091, 0x10, 1, 0, 0);
    func_088C493C(D_09A4F060, 0, D_09D63A70_stage091, 0, 0, 0, 0x11, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A80_stage091, 0, 0, 0, 0x12, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A90_stage091, 0, 0, 0, 0x13, 1);
    func_088CACCC(arg0);
}
