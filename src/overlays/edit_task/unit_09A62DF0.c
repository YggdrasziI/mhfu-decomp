/* unit_09A62DF0: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62DF0_edit_task.
 */
#include "unk_game.h"

/* Resets the save block (D_089CC438 + 0x4A0) for a new character, then copies
 * the name and looks of the imported or existing save when there is one. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef struct {
    u8 lo : 4;
    u8 hi : 4;
    u8 r;
    u8 g;
    u8 b;
} Dye;

typedef struct {
    u16 weapon;
    u16 armor[5];
    Dye dye[5];
} Set;

typedef struct {
    u8 pad0[0x13];
    u8 v13;
    u8 v14;
    u8 v15;
    u8 v16;
    u8 v17;
    u8 pad18[4];
    s32 v1C;
    u8 pad20[0x401E - 0x20];
    u16 v401E;
    u16 v4020;
    u16 v4022[5];
    u8 pad402C[0x4334 - 0x402C];
    Set sets[20];
    u8 pad45B4[0x69232 - 0x45B4];
    s8 v69232;
    u8 pad69233[0x69254 - 0x69233];
    s32 v69254;
    s32 pad69258;
    u8 v6925C[5][0x70];
    u8 v6948C;
    u8 pad6948D;
    u8 v6948E;
    u8 v6948F;
    u8 pad69490[0x69EE0 - 0x69490];
    u16 v69EE0;
    u8 pad69EE2[0x6A79E - 0x69EE2];
    Dye dye[5];
} Save;

extern Unk089CC438 *D_089CC438;
extern char *D_09A44C60;
extern char *D_08A62C50;
extern char *D_08A631A0;
extern s32 D_09A66D80_edit_task;

extern void memset(void *, s32, s32);
extern void memcpy(void *, void *, s32);
extern u16 func_08850724(char *, u8, s16, s16);
extern s32 func_08850868(char *, u16);
extern void func_08850910(char *);
extern void func_08855ED0(char *);
extern void func_08855F98(char *);
extern u16 func_088900C4(char *, s32);
extern void func_088900A0(char *);
extern void func_0884FAC4(char *, s32);
extern s32 func_08857C98(char *, u16);
extern void func_0885C5BC(char *, s32);
extern void func_09A64080_edit_task(char *, char *, s32);
extern void func_09A64600_edit_task(char *, char *, s32);

static inline void dye_set(Dye *d, u8 lo, u8 hi) {
    Dye *n = d;

    n->lo = lo;
    n->hi = hi;
    d->r = d->g = d->b = 0xFF;
}

void func_09A62DF0_edit_task(char *arg0) {
    Save *s = (Save *)((char *)D_089CC438 + 0x4A0);
    char *t;
    char *q;
    s32 i;
    s32 j;
    s32 k;

    memset(arg0 + 0x6C, 0, 0x12);
    memset(arg0 + 0x7E, 0, 0x12);
    memset(s, 0, 0x6A938);
    s->v1C = D_09A66D80_edit_task;
    dye_set(&s->dye[0], 0, 0);
    dye_set(&s->dye[1], 0, 0);
    dye_set(&s->dye[2], 0, 0);
    dye_set(&s->dye[3], 0, 0);
    dye_set(&s->dye[4], 0, 0);
    s->v69254 = 0;
    for (i = 0; i < 5; i++) {
        memset(s->v6925C[i], 0, 0x70);
    }
    s->v6948C = 0;
    s->v6948E = 0;
    s->v6948F = 0xFF;
    t = (char *)D_089CC438 + 0x696F4;
    *(u8 *)(t + 0x246) = 0;
    *(u8 *)(t + 0x247) = 0;
    *(u8 *)(t + 0x248) = 0;
    *(u16 *)(t + 0x244) = 0;
    *(u8 *)(t + 0x249) = 0;
    *(u8 *)(t + 0x24A) = 0;
    *(u8 *)(t + 0x24B) = 0;
    *(u8 *)(t + 0x24C) = 0;
    *(u8 *)(t + 0x24D) = 0;
    *(u8 *)(t + 0x24E) = 0;
    D_089CC438->unkA9 = 0;
    *(u8 *)(t + 0x24F) = 0;
    D_089CC438->unkAA = 0;
    *(u8 *)(t + 0x250) = 0;
    D_089CC438->unkAB = 0;
    *(u8 *)(t + 0x251) = 0;
    D_089CC438->unkAC = 0;
    *(u8 *)(t + 0x252) = 0;
    D_089CC438->unkAD = 0;
    *(u8 *)(t + 0x242) = 0;
    for (j = 0; j < 20; j++) {
        s->sets[j].weapon = 0xFFFF;
        for (k = 0; k < 5; k++) {
            s->sets[j].armor[k] = 0xFFFF;
            dye_set(&s->sets[j].dye[k], 0, 0);
        }
    }
    s->v4022[0] = 0xFFFF;
    s->v4022[1] = 0xFFFF;
    s->v4022[2] = 0xFFFF;
    s->v4022[3] = 0xFFFF;
    s->v4022[4] = 0xFFFF;
    if (*(u8 *)(arg0 + 0x90) == 0 || *(u8 *)(arg0 + 0x39) == 0) {
        func_08850868((char *)D_089CC438, (s16)func_08850724((char *)D_089CC438, 5, 0xB2, 0));
        func_08850910((char *)D_089CC438);
    }
    func_08855ED0((char *)D_089CC438);
    func_08855F98((char *)D_089CC438);
    s->v69EE0 = func_088900C4(D_08A631A0, 1);
    s->v69232 = -1;
    if (*(u8 *)(arg0 + 0x90) == 0 || *(u8 *)(arg0 + 0x39) == 0) {
        func_08850724((char *)D_089CC438, 5, 0x1C, 0);
        func_08850724((char *)D_089CC438, 5, 0x30, 0);
        func_08850724((char *)D_089CC438, 5, 0x200, 0);
        func_08850724((char *)D_089CC438, 5, 0x20A, 0);
        func_08850724((char *)D_089CC438, 5, 0xF6, 0);
        func_08850724((char *)D_089CC438, 5, 0x63, 0);
        func_08850724((char *)D_089CC438, 5, 0x245, 0);
        func_08850724((char *)D_089CC438, 6, 1, 0);
        func_08850724((char *)D_089CC438, 6, 0x46, 0);
        func_08850724((char *)D_089CC438, 6, 0x74, 0);
        func_08850724((char *)D_089CC438, 1, 0xFC, 0);
    }
    func_0884FAC4((char *)D_089CC438, 0xEB);
    s->v401E = func_088900C4(D_08A631A0, 1);
    func_088900A0(D_08A631A0);
    if (*(u8 *)(arg0 + 0x90) != 0) {
        if (*(u8 *)(arg0 + 0x39) != 0) {
            q = *(char **)(D_09A44C60 + 0x954);
            memcpy(arg0 + 0x6C, q + 0x54, 0x12);
            memcpy(arg0 + 0x7E, q + 0x54, 0x12);
            s->v13 = *(u8 *)(q + 1);
            s->v15 = *(u8 *)(q + 3);
            s->v16 = *(u8 *)(q + 4);
            s->v17 = *(u8 *)(q + 5);
            s->v1C = *(s32 *)(q + 8);
            s->v14 = *(u8 *)(q + 2);
        } else {
            q = *(char **)(D_09A44C60 + 0x958);
            memcpy(arg0 + 0x6C, q, 0x12);
            memcpy(arg0 + 0x7E, q, 0x12);
            s->v13 = *(u8 *)(q + 0x13);
            s->v15 = *(u8 *)(q + 0x15);
            s->v16 = *(u8 *)(q + 0x16);
            s->v17 = *(u8 *)(q + 0x17);
            s->v1C = *(s32 *)(q + 0x1C);
            s->v14 = *(u8 *)(q + 0x14);
            if (func_08857C98(q, 0x33D) != 0) {
                func_0885C5BC(D_08A62C50, 0x33D);
            }
            if (func_08857C98(q, 0x33E) != 0) {
                func_0885C5BC(D_08A62C50, 0x33E);
            }
            func_09A64080_edit_task(arg0, q + 0x2F88, 0x3E8);
            func_09A64080_edit_task(arg0, q + 0x3F28, 0x18);
            func_09A64600_edit_task(arg0, q + 0xA8, 0x3E8);
            D_089CC438->unk696F0 += *(s32 *)(q + 0x69250);
            D_089CC438->unk696F0 /= 100;
            if (D_089CC438->unk696F0 > 99999) {
                D_089CC438->unk696F0 = 99999;
            }
        }
    }
}
