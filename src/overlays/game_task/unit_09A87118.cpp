/* unit_09A87118: 0x09A87118-0x09A871E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87118_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned long long u64;

extern "C" u8 func_08864348(UnkObj_A_80 *, s32, float);
extern "C" void func_09C60CA0(char *, s32, s32, s32, Vec *, float);

extern "C" void func_09A87118_game_task(Unk089BB330 *p) {
    if (p->unk15D0 == 1 && p->unk324[0] == 0x44C && func_08864348(&p->unk80, 0, 15.0f)) {
        p->unk15CB = 0;
        p->unk15D0 = 0;
        if ((bool)(p->unk11E0 & 0x80000000LL) == 1 && p->unk15CD < 8) {
            func_09C60CA0((char *)p, 0, 2, 0xA, 0, 4.0f);
            (p->unk15CD)++;
        }
    }
}
