/* unit_09D63118: module stage155 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage155.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63380_stage155[];
extern char D_09D633D0_stage155[];
extern char D_09D63420_stage155[];
extern char D_09D63480_stage155[];

extern void func_088C354C(Unk09A4F060 *, char *);
extern void func_088C435C(Unk09A4F060 *, char *);
extern void func_088C5174(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage155(Unk09A4F060_0 *arg0) {
    func_088C354C(D_09A4F060, D_09D63380_stage155);
    func_088C354C(D_09A4F060, D_09D633D0_stage155);
    func_088C435C(D_09A4F060, D_09D63420_stage155);
    func_088C5174(D_09A4F060, D_09D63480_stage155);
    func_088CACCC(arg0);
}
