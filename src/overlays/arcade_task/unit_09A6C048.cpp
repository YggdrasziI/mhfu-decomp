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
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

typedef struct {
    u8 a;
    u8 b;
    u16 c;
    u16 d;
    Vec3s v;
} Equip;

typedef struct {
    u16 id;
    s16 n;
} Slot;

typedef struct {
    u8 pad0[2];
    Equip weapon;
    Equip eq[5];
    Slot slot[20];
} Set;

typedef struct {
    u8 pad0[0x13];
    u8 b13;
    u8 b14;
    u8 b15;
    u8 b16;
    u8 b17;
    u8 pad18[4];
    s32 w1C;
    Equip weapon;
    Equip eq[5];
    u8 pad68[0x3F28 - 0x68];
    Slot slot[24];
} Save;

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 b4;
    u8 col[5][4];
    u8 pad19[3];
    s32 w1C;
    Equip weapon;
    Equip eq[5];
    u8 pad68[9];
    char name[8];
} Look;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Set *func_09A6DF80_arcade_task(s32, s32);
extern int memcpy(char *, char *, s32);

void func_09A6C048_arcade_task(s32 arg0, s32 arg1, s8 idx);
}

void func_09A6C048_arcade_task(s32 arg0, s32 arg1, s8 idx) {
    Set *set;
    Save *st;
    Look *q;
    Slot *p;
    s32 i;
    s32 j;
    s32 k;

    set = &func_09A6DF80_arcade_task(arg0, arg1)[idx];
    q = (Look *)((char *)D_089CC438 + 0x40);
    st = (Save *)((char *)D_089CC438 + 0x4A0);
    st->weapon = set->weapon;
    st->eq[1] = set->eq[1];
    st->eq[2] = set->eq[2];
    st->eq[3] = set->eq[3];
    st->eq[4] = set->eq[4];
    st->eq[0] = set->eq[0];
    q->weapon = set->weapon;
    for (i = 0; i < 5; i++) {
        q->eq[i] = set->eq[i];
        q->col[i][0] = ((u8 *)st + 0x6A79E)[i * 4];
        q->col[i][1] = ((u8 *)st + 0x6A79F)[i * 4];
        q->col[i][2] = ((u8 *)st + 0x6A7A0)[i * 4];
        q->col[i][3] = ((u8 *)st + 0x6A7A1)[i * 4];
    }
    for (j = 0; j < 24; j++) {
        st->slot[j].id = st->slot[j].n = 0;
    }
    for (k = 0, p = set->slot; k < 20 && p->n > 0; p++, k++) {
        st->slot[k].id = p->id;
        st->slot[k].n = p->n;
    }
    ((char *)D_089CC438)[0x30] = 1;
    q->b0 = st->b13;
    q->w1C = st->w1C;
    q->b2 = st->b15;
    q->b3 = st->b16;
    q->b4 = st->b17;
    q->b1 = st->b14;
    memcpy(q->name, (char *)st + 0x67500, 8);
}
