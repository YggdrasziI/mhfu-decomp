#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B658B8(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
void func_09D1FA08_em02(Unk089BE6B0 *p, s32 a);
}

void func_09D1FA08_em02(Unk089BE6B0 *p, s32 a) {
    if (p->unk1E8 == 0x47) {
        func_09B658B8(D_09C18FD0_game_task, p, 0xC, a, 0, 0);
    } else {
        func_09B63D30(D_09C18FD0_game_task, p, 0, 0xC, a, 0x4000, 0);
    }
}
