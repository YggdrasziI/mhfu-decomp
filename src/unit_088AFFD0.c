/* unit_088AFFD0: 0x088AFFD0-0x088B0010 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

void func_088AFFD0(Unk088AFE78_r *arg0) {
    arg0->unk4.unk1.unk4[0] = (s8) ((s32) arg0->unk2 >> 8);
    arg0->unk4.unk1.unk4[1] = (s8) arg0->unk2;
}

void func_088AFFE8(Unk088AFE78_r *arg0, u8 arg1) {
    ((u8 *)arg0 + arg0->unk2)[0x18] = arg1;
    arg0->unk0 = (u16) (arg0->unk0 + 1);
    arg0->unk2 = (u16) (arg0->unk2 + 1);
}
