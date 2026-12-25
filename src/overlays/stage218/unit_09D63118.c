/* unit_09D63118: module stage218 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage218.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D635C8_stage218[];
extern char D_09D635F0_stage218[];
extern char D_09D63670_stage218[];
extern char D_09D636A0_stage218[];

extern void func_088C3640(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C3F18(Unk09A4F060 *, char *);
extern void func_088C4454(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage218(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 0, D_09D635C8_stage218);
    func_088C3F18(D_09A4F060, D_09D635F0_stage218);
    func_088C4454(D_09A4F060, D_09D63670_stage218);
    func_088C493C(D_09A4F060, 0, D_09D636A0_stage218, 0, 0x100, 0, 0, 1);
    func_088CACCC(arg0);
}
