/* unit_088B0084: 0x088B0084-0x088B00DC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned short u16;
typedef int s32;

extern int memcpy(void *, void *, s32);

void func_088B0084(Unk088AFE78_r *arg0, char *arg1, s32 arg2) {
    memcpy(&arg0->unk18[arg0->unk2], arg1, arg2 & 0xFFFF);
    arg0->unk0 = (u16) (arg0->unk0 + arg2);
    arg0->unk2 = (u16) (arg0->unk2 + arg2);
}
