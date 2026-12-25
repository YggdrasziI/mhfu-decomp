/* unit_09D632A0: module stage021 (ULES01213)
 * Bounds (hypothesis): one function, func_09D632A0_stage021.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63760_stage021[];
extern char D_09D63780_stage021[];
extern char D_09D63790_stage021[];
extern char D_09D637A0_stage021[];

extern void func_088C3B5C(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_09C75418(char *, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D632A0_stage021(Unk09A4F060_0 *arg0) {
    func_088C3B5C(D_09A4F060, D_09D63760_stage021);
    func_088C493C(D_09A4F060, 0, D_09D63780_stage021, 0, 0, 0, 2, 1);
    func_088C493C(D_09A4F060, 0, D_09D63790_stage021, 0, 0x100, 0, 3, 1);
    func_09C75418(D_09D637A0_stage021, 2);
    func_09C75418(D_09D637A0_stage021, 3);
    func_088CACCC(arg0);
}
