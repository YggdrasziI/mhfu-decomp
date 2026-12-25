/* unit_09D63118: module stage212 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage212.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63D00_stage212[];
extern char D_09D63D20_stage212[];
extern char D_09D63D34_stage212[];
extern char D_09D63D48_stage212[];
extern char D_09D63D5C_stage212[];

extern void func_088C3640(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C435C(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage212(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 0, D_09D63D00_stage212);
    func_088C435C(D_09A4F060, D_09D63D20_stage212);
    func_088C435C(D_09A4F060, D_09D63D34_stage212);
    func_088C435C(D_09A4F060, D_09D63D48_stage212);
    func_088C435C(D_09A4F060, D_09D63D5C_stage212);
    func_088CACCC(arg0);
}
