/* unit_0887A838: 0x0887A838-0x0887A950 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_result.h"
#include "unk_quest.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;

extern s32 func_0887E9AC(Unk08A62CB4 *, s32, s32);
extern void func_088585E8(Unk089CC438 *, char *, s32, s32, s32);

void func_0887A838(Unk08A62CB4 *arg0) {
    arg0->unkA4 = 0;
    arg0->unkA6 = 0;
    arg0->unkAA = 0xE10;
    arg0->unkA8 = 10;
    if (D_089CC438->unk28 == 0) {
        arg0->unkB0 = D_08A62C7C->unk5B0[0];
        arg0->unkB4 = D_08A62C7C->unk5B0[1];
    } else {
        arg0->unkB0 = D_08A62C7C->unk5B0[1];
        arg0->unkB4 = D_08A62C7C->unk5B0[0];
    }
    arg0->unkBC = 0;
    arg0->unkB8 = 0;
    arg0->unk120 = arg0->unkB0 + arg0->unkB4;
    arg0->unk10.unk4 = func_0887E9AC(arg0, arg0->unk120, 0);
    if ((u32)arg0->unk120 > D_089CC438->unk4A0.unk672B8.unkA8[D_089CC438->unk6AF12 - 4001]) {
        arg0->unkAC = 1;
        func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 10, arg0->unk120, 0);
    } else {
        arg0->unkAC = 0;
    }
}
