/* unit_08895644: 0x08895644-0x08895EA0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between neighbouring units.
 */

#include "unk_task_new.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern s32 func_0889560C(Unk08A8B1E8 *, u8);
extern void *func_08859B44(void *, s32, s32);
}

#define CREATE(Task)                                                      \
    if ((u8) arg1 < 4) {                                                  \
        mem = func_08859B44(&arg0->unk14010, sizeof(Task), 0x10);         \
        if (mem != 0) {                                                   \
            arg0->unk0[(u8) arg1] = new (mem) Task;                       \
            if (arg0->unk0[(u8) arg1] != 0) {                             \
                arg0->unk0[(u8) arg1]->unk10 = arg1;                      \
                arg0->unk0[(u8) arg1]->unk14 = arg2;                      \
                q = arg0->unk0[(u8) arg1]; q->unk11 = 2; q->unk12 = 0;    \
            }                                                             \
        }                                                                 \
    }                                                                     \
    break;

extern "C" void func_08895644(Unk08A8B1E8 *arg0, u8 arg1, s32 arg2) {
    void *mem;
    Unk089BAB98 *q;

    if ((u8) func_0889560C(arg0, arg1) != 0) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    switch (arg2) {
    case 1: CREATE(Unk089BAAF4)
    case 2: CREATE(Unk089BAC80)
    case 3: CREATE(Unk089BAB84)
    case 4: CREATE(Unk089BAA80)
    case 5: CREATE(Unk089BAA6C)
    case 6: CREATE(Unk089BAC0C)
    case 7: CREATE(Unk089BAC94)
    case 8: CREATE(Unk089BACA8)
    case 9: CREATE(Unk089BAEB4)
    case 10: CREATE(Unk09A0FDC4)
    case 11: CREATE(Unk09A44C5C)
    case 12: CREATE(Unk089CC01C)
    case 13: CREATE(Unk089BAD98)
    case 14: CREATE(Unk089BAEC8)
    }
}
