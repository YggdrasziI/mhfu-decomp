/* unit_09D63118: module stage219 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage219.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63448_stage219[];
extern char D_09D63470_stage219[];
extern char D_09D634F0_stage219[];

extern void func_088C3640(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C3F18(Unk09A4F060 *, char *);
extern void func_088C4454(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage219(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 0, D_09D63448_stage219);
    func_088C3F18(D_09A4F060, D_09D63470_stage219);
    func_088C4454(D_09A4F060, D_09D634F0_stage219);
    func_088CACCC(arg0);
}
