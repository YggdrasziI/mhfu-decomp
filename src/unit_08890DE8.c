/* unit_08890DE8: 0x08890DE8-0x08890E08 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_text.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;

void func_08890DE8(Unk08A631A8 *arg0, u8 arg1, u8 arg2) {
    arg0->unk12C = arg1;
    arg0->unk12D = arg2;
    arg0->unk15F = (u8) arg0->unk12D;
}

void func_08890DFC(Unk08A631A8 *arg0, s16 arg1, s16 arg2) {
    arg0->unk120 = arg1;
    arg0->unk122 = arg2;
}
