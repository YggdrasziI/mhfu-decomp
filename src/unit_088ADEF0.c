/* unit_088ADEF0: 0x088ADEF0-0x088ADF58 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */

#include "unk_parts.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    char pad8[0x5];
    /* 0xD */ s8 unkD;
} Event;

s32 func_088ADEF0(s32 arg0, s32 arg1, char *arg2) {
    ((Event *) arg2)->unk0 = arg1;
    ((Event *) arg2)->unk4 = arg0;
    if (arg1 == 2) {
        ((Event *) arg2)->unkD = 1;
    }
    if (arg1 == 4) {
        ((Event *) arg2)->unkD = 0;
    }
    return 0;
}

s32 func_088ACB1C(void);

void func_088ADF24(Unk09A1FDDC *arg0) {
    if (arg0->unkC != 0) {
        arg0->unk8 = func_088ACB1C();
    }
}
