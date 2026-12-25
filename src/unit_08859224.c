/* unit_08859224: 0x08859224-0x088592A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"

typedef int s32;

extern char D_0899CD34;
extern void func_088592E4(Unk08A62C40 *);
extern s32 sceGeListEnQueue(char *, s32, s32, s32);
extern int sceGeListSync(s32, s32);

void func_08859224(Unk08A62C40 *arg0) {
    s32 temp_a2;

    temp_a2 = arg0->unk4 ^ 1;
    arg0->unk4 = temp_a2;
    sceGeListSync(sceGeListEnQueue(&D_0899CD34 + (temp_a2 * 0x30), 0, -1, 0), 0);
    arg0->unk80198 = arg0->unk198[arg0->unk4];
    func_088592E4(arg0);
}
