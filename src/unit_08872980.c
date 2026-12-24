/* unit_08872980: 0x08872980-0x08872AAC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern u8 func_0887276C(char *, u8);

void func_08872980(char *arg0) {
    u8 slot;
    s32 rank;
    Unk089CC438 *game;
    Unk089CC438_6A54A *entry;

    slot = func_0887276C(arg0, *(u8 *)(arg0 + 0x74A));
    if (slot == 0xFF) {
        return;
    }
    game = D_089CC438;
    if (game->unk6AF12 >= 10000 && game->unk6AF12 < 20000) {
        if (*(s8 *)(*(char **)(arg0 + 0x68) + 0x1A) < 7) {
            rank = 0;
        } else {
            rank = 1;
        }
    } else {
        if (*(s8 *)(*(char **)(arg0 + 0x68) + 0x1A) < 6) {
            rank = 2;
        } else if (*(s8 *)(*(char **)(arg0 + 0x68) + 0x1A) < 9) {
            rank = 3;
        } else {
            rank = 4;
        }
    }
    entry = &game->unk4A0.unk6A0AA[rank][slot];
    ((u8 *)(arg0 + 0x5C2))[*(u8 *)(arg0 + 0x74A)] = *(u16 *)(*(char **)(arg0 + 0x720) + 0x774);
    entry->unk2 = ((u8 *)(arg0 + 0x5C2))[*(u8 *)(arg0 + 0x74A)];
    entry->unk3 = ((u8 *)(arg0 + 0x61C))[*(u8 *)(arg0 + 0x74A)];
    entry->unk0 = *(s16 *)(*(char **)(arg0 + 0x720) + 0x2E4);
    *(s16 *)(arg0 + 0x114) = *(s16 *)(*(char **)(arg0 + 0x720) + 0x2E4);
    if (entry->unk0 <= 0) {
        entry->unk0 = 0;
        entry->unk2 = 0;
        entry->unk3 = 0;
    }
}
