/* unit_09C29E40: 0x09C29E40-0x09C2A068, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C29E40_game_sub.
 */
#include "unk_lobby_parts.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09C29E40_game_sub: clears the 32 halfword pairs at D_089CC438 + 0x390,
 * then draws n = D_09CD3208_game_sub[b6] + (rand & 1) entries (b6: byte 6 of
 * D_09B23940_lobby_task) from the 4-byte table D_09CD12A8_game_sub: a roll % 100 walks
 * the table, subtracting the weight until it falls under one; the id and
 * value are stored in pair i.
 * Speed setting (the clearing loop is unrolled by eight). */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;

typedef struct {
    u16 id;
    s8 w;
    s8 val;
} Ent;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09B22D70_12B94 *D_09B23940_lobby_task;
extern s32 D_09CD3208_game_sub[];
extern Ent D_09CD12A8_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09C29E40_game_sub(void)
{
    Ent *e;
    s32 j;
    s32 n;
    s32 i;
    u16 r;

    for (j = 0; j < 32; j++) {
        *(s16 *)&D_089CC438->unk390[j].unk0 = 0;
        D_089CC438->unk390[j].unk2 = 0;
    }
    n = D_09CD3208_game_sub[(char)D_09B23940_lobby_task->unk6];
    n += func_088900C4(D_08A631A0, 1) & 1;
    for (i = 0; i < n; i++) {
        e = D_09CD12A8_game_sub;
        r = func_088900C4(D_08A631A0, 1) % 100;
        while (e->id != 0) {
            if (r < e->w) {
                *(s16 *)&D_089CC438->unk390[i].unk0 = e->id;
                D_089CC438->unk390[i].unk2 = e->val;
                break;
            }
            r -= e->w;
            e++;
        }
    }
}
