/* unit_09A78E80: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78E80_lobby_task.
 */
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_game.h"

#pragma exceptions off

/* Calls func_08880A70 with ids 0x1255, 0x1256 and 0x1257 and the two ids found from the bytes
 * +0x40 and +0x41 of the current player record.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Player {
    u8 pad0[0x40];
    u8 unk40;
    u8 unk41;
    u8 pad42[0x4A];
} Player; extern "C" {

/* size 0x8C */

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern u16 D_089AA140[][17][2];
extern u16 D_089AA142[][17][2];

extern s32 func_08880A70(Unk08A62D8C *, s32, u16 *, u16 *, s32, s32);

void Unk09A0FDC4::func_09A78E80_lobby_task() {
    Player *p = &((Player *)D_089CC438)[D_089CC438->unk28];
    u16 first[2];
    u16 second[2];

    first[0] = 0x1255;
    second[0] = 0x1256;
    first[1] = D_089AA140[p->unk40][p->unk41][0];
    second[1] = D_089AA142[p->unk40][p->unk41][0];
    func_08880A70(D_08A62D8C, 2, first, second, 0x1257, 2);
}

}
