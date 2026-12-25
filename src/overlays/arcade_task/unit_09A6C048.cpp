/* unit_09A6C048: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C048_arcade_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#pragma optimize_for_size off

typedef struct {
    u16 id;
    s16 n;
} Slot;

typedef struct {
    u8 pad0[2];
    Unk089CC438_4C0 weapon;
    Unk089CC438_4C0 eq[5];
    Slot slot[20];
} Set;

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 b4;
    u8 col[5][4];
    u8 pad19[3];
    s32 w1C;
    Unk089CC438_4C0 weapon;
    Unk089CC438_4C0 eq[5];
    u8 pad68[9];
    char name[8];
} Look;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Set *func_09A6DF80_arcade_task(char *, u16);
extern int memcpy(char *, char *, s32);

void func_09A6C048_arcade_task(char *arg0, u16 arg1, s8 idx);
}

void func_09A6C048_arcade_task(char *arg0, u16 arg1, s8 idx) {
    Set *set;
    Unk089CC438_4A0 *st;
    Look *q;
    Slot *p;
    s32 i;
    s32 j;
    s32 k;

    set = &func_09A6DF80_arcade_task(arg0, arg1)[idx];
    q = (Look *)(D_089CC438->unk30[0].unk10);
    st = &D_089CC438->unk4A0;
    st->unk20[0] = set->weapon;
    st->unk20[2] = set->eq[1];
    st->unk20[3] = set->eq[2];
    st->unk20[4] = set->eq[3];
    st->unk20[5] = set->eq[4];
    st->unk20[1] = set->eq[0];
    q->weapon = set->weapon;
    for (i = 0; i < 5; i++) {
        q->eq[i] = set->eq[i];
        q->col[i][0] = ((u8 *)st + 0x6A79E)[i * 4];
        q->col[i][1] = ((u8 *)st + 0x6A79F)[i * 4];
        q->col[i][2] = ((u8 *)st + 0x6A7A0)[i * 4];
        q->col[i][3] = ((u8 *)st + 0x6A7A1)[i * 4];
    }
    for (j = 0; j < 24; j++) {
        st->unk3F28[j].unk0 = st->unk3F28[j].unk2 = 0;
    }
    for (k = 0, p = set->slot; k < 20 && p->n > 0; p++, k++) {
        st->unk3F28[k].unk0 = p->id;
        st->unk3F28[k].unk2 = p->n;
    }
    ((char *)D_089CC438)[0x30] = 1;
    q->b0 = st->unk13;
    q->w1C = st->unk1C;
    q->b2 = st->unk15;
    q->b3 = st->unk16;
    q->b4 = st->unk17;
    q->b1 = st->unk14;
    memcpy(q->name, (char *)st + 0x67500, 8);
}
