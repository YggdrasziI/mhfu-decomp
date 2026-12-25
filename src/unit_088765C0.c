/* unit_088765C0: 0x088765C0-0x08876710 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_result.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef short s16;
typedef int s32;
typedef unsigned char u8;

extern Unk08A62CB4 *D_08A62CB4;
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A631A0 *D_08A631A0;

extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern u8 func_0887CA08(Unk08A62CB4 *);

void func_088765C0(Unk08A62CB4 *arg0) {
    arg0->unkA4 = 0;
    arg0->unkA6 = 0;
    arg0->unkAA = 0xE10;
    D_08A62CB4->unk10.unk4 = 0;
    arg0->unkA8 = 10;
    if (func_0886A30C(D_08A62C7C, 1) == 1) {
        if (!func_088D6A54((UnkObj_A *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28), 0x31)) {
            D_08A62CB4->unk10.unk4 = D_08A62C7C->unk14;
        } else {
            D_08A62CB4->unk10.unk4 = D_08A62C7C->unk14 * 2;
        }
        if ((s32)((*(s32 *)((char *)D_08A631A0 + 0xF80000 - 0x5A84) & 1) != 0) == 1) {
            if (func_0887CA08(arg0) == 1) {
                D_08A62CB4->unk10.unk4 += *(s32 *)(((char *)D_08A62C7C->unk68) + 4) * 2;
            }
        } else {
            D_08A62CB4->unk10.unk4 += *(s32 *)(((char *)D_08A62C7C->unk68) + 4) * 2;
        }
    }
}
