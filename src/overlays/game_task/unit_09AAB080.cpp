/* unit_09AAB080: 0x09AAB080-0x09AAB210, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAB080_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09AAB080_game_task (game_task.ovl, ULES01213) */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CC438 *D_089CC438;

extern u8 func_088D6A54(UnkObj_A *, u8);
extern void func_09B643B0_game_task(Unk09C18FD0 *, char *, char *, s32, u16);
extern void func_09AA97D8_game_task(UnkObj_A *);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
void func_09AAB080_game_task(Unk09A652A0 *p);
}

void func_09AAB080_game_task(Unk09A652A0 *p) {
    switch (p->unk694) {
    case 0x56:
        if (func_088D6A54(p, 8)) {
            func_09B643B0_game_task(D_09C18FD0_game_task, (char *)p, (char *)&p->unk200, 1, p->unk29A);
        } else {
            func_09B643B0_game_task(D_09C18FD0_game_task, (char *)p, (char *)&p->unk200, 0, p->unk29A);
        }
        break;
    case 0x57:
    case 0x368:
        func_09B643B0_game_task(D_09C18FD0_game_task, (char *)p, (char *)&p->unk200, 1, p->unk29A);
        break;
    case 0x5A:
        func_09B643B0_game_task(D_09C18FD0_game_task, (char *)p, (char *)&p->unk200, 5, p->unk29A);
        break;
    case 0x5B:
        func_09B643B0_game_task(D_09C18FD0_game_task, (char *)p, (char *)&p->unk200, 6, p->unk29A);
        break;
    case 0x5C:
        func_09B643B0_game_task(D_09C18FD0_game_task, (char *)p, (char *)&p->unk200, 7, p->unk29A);
        break;
    default:
        return;
    }
    func_09AA97D8_game_task(p);
    if (func_0884FA5C(D_089CC438, 1) == 0) {
        func_088D72A4(p, p->unk694, -1, 0);
    }
}
