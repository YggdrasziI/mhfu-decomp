/* unit_09A6A7E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A7E8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_types_game_sub.h"
#include "unk_village.h"
#include "unk_game.h"

/* Gives the pending count b23A to the record b23B (with the message of
 * func_09C1E368 when its level rises), clears the 32 pairs at +0x390 and fills
 * them with the items of the chosen row whose count is not 0. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Block at D_089CC438 + 0x696F4. */

typedef struct {
    u16 id;
    u16 n;
} Item;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern Unk09CD0040 D_09CD0040_game_sub[];
extern u16 D_09CD0070_game_sub[][4];

extern s32 func_09C1C6D0(Unk09CFB898 *, s32, s32);
extern void func_09C1E368(Unk09CFB898 *, u8);

void func_09A6A7E8_lobby_task(Unk09B22D70_DA88 *o)
{
    s32 j;
    Unk089CC438_696F4 *s;
    Item *it;
    u16 *t;
    s32 i;
    s32 n;
    s32 v;

    s = &D_089CC438->unk4A0.unk69254;
    n = s->unk23B;
    if (n >= 0) {
        for (i = 0; i < 5; i++) {
            if (D_089CC438->unk4A0.unk69254.unk8[(s8)i].unk0 != 0) {
                if (n == i) {
                    v = s->unk23A;
                    if ((u8)func_09C1C6D0(D_09CFB898_game_sub, i, (s16)v) == 1) {
                        func_09C1E368(D_09CFB898_game_sub, i);
                    }
                    s->unk23B = 0xFF;
                    break;
                }
            }
        }
    }
    it = (Item *)D_089CC438->unk390;
    for (i = 0; i < 32; i++) {
        it[i].id = 0;
        it[i].n = 0;
    }
    t = D_09CD0070_game_sub[D_09CD0040_game_sub[s->unk239].unk0];
    it = (Item *)D_089CC438->unk390;
    for (j = 0; j < 4; j++, t++) {
        if (s->unk23D[j] != 0) {
            it->id = *t;
            it->n = s->unk23D[j];
            it++;
        }
    }
}
