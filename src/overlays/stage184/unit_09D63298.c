/* unit_09D63298: module stage184 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63298_stage184.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63760_stage184[];
extern char D_09D63780_stage184[];
extern char D_09D63790_stage184[];
extern char D_09D637A0_stage184[];

extern void func_088C3B5C(Unk09A4F060 *arg0, char *arg1);
extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_09C75418(char *arg0, s32 arg1);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63298_stage184(Unk09A4F060_0 *arg0) {
    func_088C3B5C(D_09A4F060, D_09D63760_stage184);
    func_088C493C(D_09A4F060, 0, D_09D63780_stage184, 0, 0, 0, 2, 1);
    func_088C493C(D_09A4F060, 0, D_09D63790_stage184, 0, 0x100, 0, 3, 1);
    func_09C75418(D_09D637A0_stage184, 2);
    func_09C75418(D_09D637A0_stage184, 3);
    func_088CACCC(arg0);
}
