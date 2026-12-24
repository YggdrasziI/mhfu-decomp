/* unit_08872980: 0x08872980-0x08872AAC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern u8 func_0887276C(Unk08A62C7C *, u8);

void func_08872980(Unk08A62C7C *arg0) {
    u8 slot;
    s32 rank;
    Unk089CC438 *game;
    Unk089CC438_6A54A *entry;

    slot = func_0887276C(arg0, arg0->unk74A);
    if (slot == 0xFF) {
        return;
    }
    game = D_089CC438;
    if (game->unk6AF12 >= 10000 && game->unk6AF12 < 20000) {
        if (*(s8 *)(((char *)arg0->unk68) + 0x1A) < 7) {
            rank = 0;
        } else {
            rank = 1;
        }
    } else {
        if (*(s8 *)(((char *)arg0->unk68) + 0x1A) < 6) {
            rank = 2;
        } else if (*(s8 *)(((char *)arg0->unk68) + 0x1A) < 9) {
            rank = 3;
        } else {
            rank = 4;
        }
    }
    entry = &game->unk4A0.unk6A0AA[rank][slot];
    (arg0->unk5C2)[arg0->unk74A] = *(u16 *)&arg0->unk720->unk774;
    entry->unk2 = (arg0->unk5C2)[arg0->unk74A];
    entry->unk3 = (arg0->unk61C)[arg0->unk74A];
    entry->unk0 = arg0->unk720->unk2E4;
    arg0->unk114 = arg0->unk720->unk2E4;
    if (entry->unk0 <= 0) {
        entry->unk0 = 0;
        entry->unk2 = 0;
        entry->unk3 = 0;
    }
}
