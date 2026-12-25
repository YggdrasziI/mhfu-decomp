/* unit_09D63118: module stage030 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage030.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D633A8_stage030[];
extern char D_09D633C0_stage030[];

extern void func_088C435C(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage030(Unk09A4F060_0 *arg0) {
    func_088C435C(D_09A4F060, D_09D633A8_stage030);
    func_088C493C(D_09A4F060, 0, D_09D633C0_stage030, 0x400, 0, 0, 3, 1);
    func_088CACCC(arg0);
}
