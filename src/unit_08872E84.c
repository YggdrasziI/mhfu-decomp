/* unit_08872E84: 0x08872E84-0x08872ED4 (ULES01213)
 *
 * Bounds (hypothesis): 3 small functions between code still in assembly.
 */
#include "unk_quest.h"

typedef unsigned char u8;
typedef int s32;

u8 func_08872E84(Unk08A62C7C *arg0, s32 arg1) {
    return *(u8 *)((char *)((arg1 + (s32)arg0)) + 0x75C);
}

s32 func_08872E90(Unk08A62C7C *arg0, s32 arg1) {
    return *(u8 *)((char *)(((s32)arg0 + arg1)) + 0x75C) & 0x7F;
}

void func_08872EA0(Unk08A62C7C *arg0, char *arg1) {
    arg0->unk75C[0] = (u8) *(u8 *)arg1;
    arg0->unk75C[1] = (u8) *(u8 *)(arg1 + 1);
    arg0->unk75C[2] = (u8) *(u8 *)(arg1 + 2);
    arg0->unk75C[3] = (u8) *(u8 *)(arg1 + 3);
    arg0->unk75C[4] = (u8) *(u8 *)(arg1 + 4);
    arg0->unk75C[5] = (u8) *(u8 *)(arg1 + 5);
}
