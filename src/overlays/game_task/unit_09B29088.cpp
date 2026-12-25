/* unit_09B29088: 0x09B29088-0x09B29180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B29088_game_task.
 *
 * The switch compare chain is emitted in reverse order of the case labels.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B29088_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern void func_09B29180_game_task(Unk089BCB48 *, Unk089BCB48_790 *);
extern void func_09B2E440_game_task(Unk089BCB48 *, Unk089BCB48_790 *);
void func_09B29088_game_task(Unk089BCB48 *arg0);
}

void func_09B29088_game_task(Unk089BCB48 *arg0) {
    Unk089BCB48_790 *p = &arg0->unk790;
    u16 v = arg0->unk324;

    if (v != p->unk6) {
        p->unk6 = v;
    }
    if ((u8)func_08865BAC((UnkObj_A *)arg0) == 1) {
        switch (arg0->unk1E8) {
        case 0x30: case 0x43: case 0x56: case 0x57:
            arg0->unk40C = func_0888080C(D_08A62D8C, arg0->unk29A, 2);
            func_09B29180_game_task(arg0, p);
            break;
        case 0x42: case 0x49:
            arg0->unk40C = func_0888080C(D_08A62D8C, arg0->unk29A, 1);
            func_09B2E440_game_task(arg0, p);
            break;
        }
    }
}
