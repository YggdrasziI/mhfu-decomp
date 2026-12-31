/* func_09D2C040_em20 (em20.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09B63E40(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32, s32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);

extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09D2C040_em20(Unk089BBA8C *p, u16 type, s32 a2, s32 a3, s32 a4);
}

void func_09D2C040_em20(Unk089BBA8C *p, u16 type, s32 a2, s32 a3, s32 a4) {
    s32 kind;
    u8 state = p->unk1E8;

    if (state == 6 || state == 0x26) {
        switch (type) {
        case 1:
            kind = 0x1A;
            break;
        case 2:
            kind = 0x1B;
            break;
        default:
            kind = 3;
            break;
        }
        func_09B63E40(D_09C18FD0_game_task, p, 0x22, kind, 0, a3, a4, a2);
    } else {
        if (type == 1) {
            kind = 0x19;
        } else {
            kind = 2;
        }
        if (state == 0x27) {
            func_09B63D30(D_09C18FD0_game_task, p, 0x22, kind, 1, a3, a4);
        } else {
            func_09B63D30(D_09C18FD0_game_task, p, 0x22, kind, 0, a3, a4);
        }
    }
}
