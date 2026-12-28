/* unit_088BA760: 0x088BA760-0x088BA860 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_heap.h"
#include "unk_save.h"

typedef signed char s8;
typedef int s32;

extern Unk09A0B540 *D_09A0B540;
extern int memset(void *, s32, s32);
extern char *func_08898694(Unk09A0B540 *, s32, s32);

void func_088BA760(Unk09A44C60 *arg0, s32 arg1, char *arg2) {
    s32 temp_s0;
    Unk09A44C60_94C *temp_v0;

    arg0->unk970 = 0;
    arg0->unk971 = 0;
    temp_s0 = arg1 & 0x80;
    arg0->unk94C = 0;
    if (temp_s0 == 0) {
        temp_v0 = (Unk09A44C60_94C *)func_08898694(D_09A0B540, 0x19, 0x16A100);
        arg0->unk94C = temp_v0;
        memset(temp_v0, 0, 0x16A100);
    }
    if (arg2 != 0) {
        arg0->unk950 = (void *)arg2;
    }
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    if (temp_s0 == 0) {
        arg0->unk10 = (void *)func_08898694(D_09A0B540, 0x19, 0x7000);
        arg0->unk14 = (void *)func_08898694(D_09A0B540, 0x19, 0x3E800);
    }
    arg0->unkC = 0;
    arg0->unk990 = arg1;
    if (arg1 & 0x10) {
        arg0->unk9A3 = 1;
    } else {
        arg0->unk9A3 = 0;
    }
    arg0->unk958 = 0;
    arg0->unk954 = 0;
    arg0->unk95C = 0;
    arg0->unk960 = 0;
}
