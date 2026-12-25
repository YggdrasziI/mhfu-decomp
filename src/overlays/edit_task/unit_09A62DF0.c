/* unit_09A62DF0: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62DF0_edit_task.
 */
#include "unk_game.h"
#include "unk_empty.h"
#include "unk_main.h"
#include "unk_save.h"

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
    u16 weapon;
    u16 armor[5];
    Unk089CC438_6AC3E dye[5];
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
    Unk089CC438_6AC3E dye[5];
} Save;

extern Unk089CC438 *D_089CC438;
extern Unk09A44C60 *D_09A44C60;
extern Unk08A62C50 *D_08A62C50;
extern Unk08A631A0 *D_08A631A0;
extern s32 D_09A66D80_edit_task;

extern void memset(void *, s32, s32);
extern void memcpy(void *, void *, s32);
extern u16 func_08850724(Unk089CC438 *, u8, s16, s16);
extern s32 func_08850868(Unk089CC438 *, u16);
extern void func_08850910(Unk089CC438 *);
extern void func_08855ED0(Unk089CC438 *);
extern void func_08855F98(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088900A0(Unk08A631A0 *);
extern void func_0884FAC4(Unk089CC438 *, s32);
extern u8 func_08857C98(Unk089CC438_4A0 *, u16);
extern void func_0885C5BC(Unk08A62C50 *, s32);
extern void func_09A64080_edit_task(char *, char *, s32);
extern void func_09A64600_edit_task(char *, char *, s32);

static inline void dye_set(Unk089CC438_6AC3E *d, u8 lo, u8 hi) {
    Unk089CC438_6AC3E *n = d;

    n->unk0_0 = lo;
    n->unk0_4 = hi;
    d->unk1 = d->unk2 = d->unk3 = 0xFF;
}

void func_09A62DF0_edit_task(char *arg0) {
    Unk089CC438_4A0 *s = &D_089CC438->unk4A0;
    Unk089CC438_696F4 *t;
    char *q;
    Unk089CC438_4A0 *c;
    s32 i;
    s32 j;
    s32 k;

    memset(arg0 + 0x6C, 0, 0x12);
    memset(arg0 + 0x7E, 0, 0x12);
    memset(s, 0, sizeof(Unk089CC438_4A0));
    s->unk1C = D_09A66D80_edit_task;
    dye_set(&s->unk6A79E[0], 0, 0);
    dye_set(&s->unk6A79E[1], 0, 0);
    dye_set(&s->unk6A79E[2], 0, 0);
    dye_set(&s->unk6A79E[3], 0, 0);
    dye_set(&s->unk6A79E[4], 0, 0);
    s->unk69254.unk0 = 0;
    for (i = 0; i < 5; i++) {
        memset(&s->unk69254.unk8[i], 0, 0x70);
    }
    s->unk69254.unk238 = 0;
    s->unk69254.unk23A = 0;
    s->unk69254.unk23B = 0xFF;
    t = &D_089CC438->unk4A0.unk69254;
    *(u8 *)((char *)t + 0x246) = 0;
    *(u8 *)((char *)t + 0x247) = 0;
    *(u8 *)((char *)t + 0x248) = 0;
    *(u16 *)((char *)t + 0x244) = 0;
    *(u8 *)((char *)t + 0x249) = 0;
    *(u8 *)((char *)t + 0x24A) = 0;
    *(u8 *)((char *)t + 0x24B) = 0;
    *(u8 *)((char *)t + 0x24C) = 0;
    *(u8 *)((char *)t + 0x24D) = 0;
    t->unk24E[0] = 0;
    D_089CC438->unk30[0].unk79[0] = 0;
    t->unk24E[1] = 0;
    D_089CC438->unk30[0].unk79[1] = 0;
    t->unk24E[2] = 0;
    D_089CC438->unk30[0].unk79[2] = 0;
    t->unk24E[3] = 0;
    D_089CC438->unk30[0].unk79[3] = 0;
    t->unk24E[4] = 0;
    D_089CC438->unk30[0].unk79[4] = 0;
    t->unk242 = 0;
    for (j = 0; j < 20; j++) {
        s->unk4334[j].unk0 = 0xFFFF;
        for (k = 0; k < 5; k++) {
            s->unk4334[j].unk2[k] = 0xFFFF;
            dye_set(&s->unk4334[j].unkC[k], 0, 0);
        }
    }
    s->unk4020[1] = 0xFFFF;
    s->unk4020[2] = 0xFFFF;
    s->unk4020[3] = 0xFFFF;
    s->unk4020[4] = 0xFFFF;
    s->unk4020[5] = 0xFFFF;
    if (*(u8 *)(arg0 + 0x90) == 0 || *(u8 *)(arg0 + 0x39) == 0) {
        func_08850868(D_089CC438, (s16)func_08850724(D_089CC438, 5, 0xB2, 0));
        func_08850910(D_089CC438);
    }
    func_08855ED0(D_089CC438);
    func_08855F98(D_089CC438);
    s->unk69EC0.unk20 = func_088900C4(D_08A631A0, 1);
    s->unk69232 = -1;
    if (*(u8 *)(arg0 + 0x90) == 0 || *(u8 *)(arg0 + 0x39) == 0) {
        func_08850724(D_089CC438, 5, 0x1C, 0);
        func_08850724(D_089CC438, 5, 0x30, 0);
        func_08850724(D_089CC438, 5, 0x200, 0);
        func_08850724(D_089CC438, 5, 0x20A, 0);
        func_08850724(D_089CC438, 5, 0xF6, 0);
        func_08850724(D_089CC438, 5, 0x63, 0);
        func_08850724(D_089CC438, 5, 0x245, 0);
        func_08850724(D_089CC438, 6, 1, 0);
        func_08850724(D_089CC438, 6, 0x46, 0);
        func_08850724(D_089CC438, 6, 0x74, 0);
        func_08850724(D_089CC438, 1, 0xFC, 0);
    }
    func_0884FAC4(D_089CC438, 0xEB);
    s->unk401E = func_088900C4(D_08A631A0, 1);
    func_088900A0(D_08A631A0);
    if (*(u8 *)(arg0 + 0x90) != 0) {
        if (*(u8 *)(arg0 + 0x39) != 0) {
            q = D_09A44C60->unk954;
            memcpy(arg0 + 0x6C, q + 0x54, 0x12);
            memcpy(arg0 + 0x7E, q + 0x54, 0x12);
            s->unk13 = *(u8 *)(q + 1);
            s->unk15 = *(u8 *)(q + 3);
            s->unk16 = *(u8 *)(q + 4);
            s->unk17 = *(u8 *)(q + 5);
            s->unk1C = *(s32 *)(q + 8);
            s->unk14 = *(u8 *)(q + 2);
        } else {
            c = D_09A44C60->unk958;
            memcpy(arg0 + 0x6C, c, 0x12);
            memcpy(arg0 + 0x7E, c, 0x12);
            s->unk13 = c->unk13;
            s->unk15 = c->unk15;
            s->unk16 = c->unk16;
            s->unk17 = c->unk17;
            s->unk1C = c->unk1C;
            s->unk14 = c->unk14;
            if (func_08857C98(c, 0x33D)) {
                func_0885C5BC(D_08A62C50, 0x33D);
            }
            if (func_08857C98(c, 0x33E)) {
                func_0885C5BC(D_08A62C50, 0x33E);
            }
            func_09A64080_edit_task(arg0, (char *)c->unk2F88, 0x3E8);
            func_09A64080_edit_task(arg0, (char *)c->unk3F28, 0x18);
            func_09A64600_edit_task(arg0, (char *)c->unkA8, 0x3E8);
            D_089CC438->unk4A0.unk69250 += c->unk69250;
            D_089CC438->unk4A0.unk69250 /= 100;
            if (D_089CC438->unk4A0.unk69250 > 99999) {
                D_089CC438->unk4A0.unk69250 = 99999;
            }
        }
    }
}
