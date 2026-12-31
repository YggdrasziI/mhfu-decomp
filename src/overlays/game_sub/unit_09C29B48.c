/* unit_09C29B48: 0x09C29B48-0x09C29E40, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C29B48_game_sub.
 */
#include "unk_lobby_parts.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09C29B48_game_sub: clears the 32 halfword pairs at D_089CC438 + 0x390,
 * then draws n = t[b4] + (rand & 1) entries (b3/b4: bytes 3 and 4 of
 * D_09B23938_lobby_task; t is an initialised local {1, 4, 6, 8}, the unit's constant
 * at D_09CD31F8/D_09CD3200, 16 bytes) from one of five 10-byte tables chosen
 * by func_09A936D0: a roll % 100 walks the table, subtracting the weight
 * (column b3 of the first or second weight triple, the second when b4 == 3)
 * until it falls under one; the id and value are stored in pair i.
 * Speed setting (the clearing loop is unrolled by eight). The first loop has
 * its own counter j; declaration order found by search. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef struct {
    u16 id;
    s8 val;
    s8 r[3];
    s8 r2[3];
} Ent;

typedef struct {
    s16 a;
    s16 b;
} Slot;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09B22D70_12BA8 *D_09B23938_lobby_task;
extern Ent D_09CD0BF0_game_sub[];
extern Ent D_09CD0CC8_game_sub[];
extern Ent D_09CD0DF8_game_sub[];
extern Ent D_09CD0F60_game_sub[];
extern Ent D_09CD10F0_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09A936D0(char *);

void func_09C29B48_game_sub(void)
{
    s32 t[4] = {1, 4, 6, 8};
    Ent *e;
    s32 j;
    Ent *tbl;
    s32 n;
    s32 i;
    s32 k;
    u8 flag;
    s8 r;
    s8 *p;

    for (j = 0; j < 32; j++) {
        *(s16 *)&D_089CC438->unk390[j].unk0 = 0;
        D_089CC438->unk390[j].unk2 = 0;
    }
    k = (char)D_09B23938_lobby_task->unk3;
    n = t[(char)D_09B23938_lobby_task->unk4];
    n += func_088900C4(D_08A631A0, 1) & 1;
    switch (func_09A936D0((char *)D_09B23938_lobby_task)) {
    default:
        tbl = D_09CD0BF0_game_sub;
        break;
    case 1:
        tbl = D_09CD0CC8_game_sub;
        break;
    case 2:
        tbl = D_09CD0DF8_game_sub;
        break;
    case 3:
        tbl = D_09CD0F60_game_sub;
        break;
    case 4:
        tbl = D_09CD10F0_game_sub;
        break;
    }
    flag = (char)D_09B23938_lobby_task->unk4 == 3;
    for (i = 0; i < n; i++) {
        e = tbl;
        r = func_088900C4(D_08A631A0, 1) % 100;
        while (e->id != 0) {
            p = flag == 0 ? e->r : e->r2;
            if (r < p[k]) {
                *(s16 *)&D_089CC438->unk390[i].unk0 = e->id;
                D_089CC438->unk390[i].unk2 = e->val;
                break;
            }
            r -= p[k];
            e++;
        }
    }
}
