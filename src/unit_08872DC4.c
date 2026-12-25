/* unit_08872DC4: 0x08872DC4-0x08872DF4 (ULES01213)
 *
 * Bounds (hypothesis): 3 small functions between code still in assembly.
 */
#include "unk_quest.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef struct { char b[8]; } E8;

s32 func_08872DC4(Unk08A62C7C *arg0, s32 arg1) {
    return arg0->unk738[arg1].unk4;
}

s16 func_08872DD4(Unk08A62C7C *arg0, s32 arg1) {
    return arg0->unk738[arg1].unk6;
}

s32 func_08872DE4(Unk08A62C7C *arg0, s32 arg1) {
    return arg0->unk728[arg1].unk6;
}
