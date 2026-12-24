/* unit_09A6A7E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A7E8_lobby_task.
 */
#include "unk_game.h"

/* Gives the pending count b23A to the record b23B (with the message of
 * func_09C1E368 when its level rises), clears the 32 pairs at +0x390 and fills
 * them with the items of the chosen row whose count is not 0. */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    char pad0[4];
    s8 b4;
    char pad5[1];
    s8 b6;
    s8 b7;
    s8 b8;
    char pad9[3];
    s8 order[5];
    u8 b11;
    u8 b12;
    char pad13[1];
    u16 h14;
    u16 h16;
    char pad18[2];
    u16 h1A;
    s8 id[5];
    u8 b21;
    u8 b22;
    char pad23[5];
    struct {
        u16 h0;
        u16 h2;
        u16 h4;
    } ent[1];
} Obj;

/* Block at D_089CC438 + 0x696F4. */
typedef struct {
    char pad0[0x238];
    u8 b238;
    u8 b239;
    u8 b23A;
    u8 b23B;
    u8 b23C;
    u8 b23D[4];
} Sub;

typedef struct {
    u16 id;
    u16 n;
} Item;

typedef struct {
    u8 b0;
    u8 b1;
    u16 h2;
} Row;

extern Unk089CC438 *D_089CC438;
extern char *D_09CFB898;
extern Row D_09CD0040[];
extern u16 D_09CD0070[][4];

extern s32 func_09C1C6D0(char *, s32, s32);
extern void func_09C1E368(char *, u8);

void func_09A6A7E8_lobby_task(Obj *o)
{
    s32 j;
    Sub *s;
    Item *it;
    u16 *t;
    s32 i;
    s32 n;
    s32 v;

    s = (Sub *)((char *)D_089CC438 + 0x696F4);
    n = s->b23B;
    if (n >= 0) {
        for (i = 0; i < 5; i++) {
            if (*(s8 *)((char *)D_089CC438 + (s8)i * 0x70 + 0x696FC) != 0) {
                if (n == i) {
                    v = s->b23A;
                    if ((u8)func_09C1C6D0(D_09CFB898, i, (s16)v) == 1) {
                        func_09C1E368(D_09CFB898, i);
                    }
                    s->b23B = 0xFF;
                    break;
                }
            }
        }
    }
    it = (Item *)((char *)D_089CC438 + 0x390);
    for (i = 0; i < 32; i++) {
        it[i].id = 0;
        it[i].n = 0;
    }
    t = D_09CD0070[D_09CD0040[s->b239].b0];
    it = (Item *)((char *)D_089CC438 + 0x390);
    for (j = 0; j < 4; j++, t++) {
        if (s->b23D[j] != 0) {
            it->id = *t;
            it->n = s->b23D[j];
            it++;
        }
    }
}
