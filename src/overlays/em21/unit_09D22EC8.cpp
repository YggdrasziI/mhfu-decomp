/* func_09D22EC8_em21 (em21.ovl, ULES01213) */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09B63E40(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32, s32);
extern void func_09D1E3D8_em21(Unk089BB990 *);

extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09D22EC8_em21(Unk089BB990 *p);
}

void func_09D22EC8_em21(Unk089BB990 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        func_09D1E460_em21(p, 0, 0);
        func_09AC5228(p, 0x8B, 0, 0);
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 114.0f)) {
            if (p->unk274 < 0x6E) {
                func_09B63E40(D_09C18FD0_game_task, p, 0x22, 1, 2, 0x149F, 0,
                              (s32)(38.0f * p->unk4B0));
            } else if (p->unk274 < 0x78) {
                func_09B63E40(D_09C18FD0_game_task, p, 0x22, 1, 2, 0x160B, 0,
                              (s32)(38.0f * p->unk4B0));
            } else if (p->unk274 < 0x82) {
                func_09B63E40(D_09C18FD0_game_task, p, 0x22, 1, 2, 0x1777, 0,
                              (s32)(38.0f * p->unk4B0));
            } else {
                func_09B63E40(D_09C18FD0_game_task, p, 0x22, 1, 2, 0x182E, 0,
                              (s32)(38.0f * p->unk4B0));
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E3D8_em21(p);
        }
        break;
    }
}
