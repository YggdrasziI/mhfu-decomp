/* func_09D1B618_em33 (em33.ovl, ULES01213): six-step state at +0x1D5
 * driving func_09AC5228 and func_09B63140; waits on bit 0 of the
 * halfword at +0xBC between steps, then calls func_09D1E330_em33. */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void *func_09B63140(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09D1E330_em33(Unk089BB894 *);
void func_09D1B618_em33(Unk089BB894 *p);
}

void func_09D1B618_em33(Unk089BB894 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228(p, 0xC, 0, 0);
        break;
    case 1:
        func_09B63140(D_09C18FD0_game_task, p, 0xD);
        p->unk1D5 += 1;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0xD, 0, 0);
            func_09B63140(D_09C18FD0_game_task, p, 0xD);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0xC, 0, 0);
            func_09B63140(D_09C18FD0_game_task, p, 0xD);
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0xD, 0, 0);
            func_09B63140(D_09C18FD0_game_task, p, 0xD);
        }
        break;
    case 5:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E330_em33(p);
        }
        break;
    }
}
