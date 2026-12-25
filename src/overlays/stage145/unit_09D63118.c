/* unit_09D63118: module stage145 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage145.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63B00_stage145[];
extern char D_09D63B20_stage145[];
extern char D_09D63B34_stage145[];
extern char D_09D64070_stage145[];
extern char D_09D64090_stage145[];
extern void func_088C3640(Unk09A4F060 *, s32, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C4E8C(Unk09A4F060 *, char *);
extern void func_088C5574(Unk09A4F060 *, char *);
extern void func_088C3F18(Unk09A4F060 *, char *);
extern void func_088C4454(Unk09A4F060 *, char *);
extern void func_088C435C(Unk09A4F060 *, char *);
extern void func_088C3850(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage145(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 0, D_09D63B00_stage145);
    func_088C435C(D_09A4F060, D_09D63B20_stage145);
    func_088C435C(D_09A4F060, D_09D63B34_stage145);
    func_088C493C(D_09A4F060, 4, D_09D64070_stage145, 0, 0x200, 0, 4, 1);
    func_088C493C(D_09A4F060, 0, D_09D64090_stage145, 0x80, 0, 0, 6, 1);
    func_088CACCC(arg0);
}
