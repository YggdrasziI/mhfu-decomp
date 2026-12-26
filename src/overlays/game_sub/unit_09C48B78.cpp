/* unit_09C48B78: 0x09C48B78-0x09C48C30, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C48B78_game_sub.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09C48B78_game_sub (game_sub.ovl) */

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;

extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern void func_09C48C30_game_sub(UnkObj_A *);
extern void func_09C4D750_game_sub(Unk088CE05C *);
void func_09C48B78_game_sub(UnkObj_A *arg0);
}

void func_09C48B78_game_sub(UnkObj_A *arg0) {
    if ((func_08865BAC(arg0) & 0xFF) == 1) {
        arg0->unk40C = func_0888080C(D_08A62D8C, arg0->unk29A, 0);
    }
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) != 0 || arg0->unk324[0] <= 1000) {
        func_09C48C30_game_sub(arg0);
    }
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0) {
        func_09C4D750_game_sub((Unk088CE05C *)(char *)arg0);
    }
}
