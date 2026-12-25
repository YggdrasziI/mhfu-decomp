/* unit_09AF04C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF04C0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_lobby.h"

/* Carries out the confirmed line: takes the record on, or lets it go. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s8 b[18];
} B18;

typedef struct {
    s8 b[16];
} B16;

typedef struct {
    u8 b[3];
} U3;

typedef struct {
    s16 a;
    s16 b;
} S2;

typedef struct {
    float a;
    float b;
} F2;

typedef struct {
    s8 unk0;
    u8 unk1;
    s8 unk2;
    s8 unk3;
    s16 unk4;
    s8 unk6;
    U3 unk7;
    U3 unkA;
    s8 unkD;
    s8 unkE;
    u8 unkF;
    u16 unk10;
    S2 unk12;
    u8 unk16;
    float unk18;
    float unk1C;
    u16 unk20;
    u16 unk22;
    u8 unk24;
    u8 unk25;
    u16 unk26;
    u8 unk28;
    s8 unk29;
    s16 unk2A;
    u8 unk2C;
    s32 unk30;
    F2 unk34;
    F2 unk3C;
    U3 unk44;
    U3 unk47;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    B18 unk4E;
    B16 name;
} Rec;


/* One line of the list: price, state (0 can be taken, 1 locked, 2 empty), record. */
typedef struct {
    /* 0x00 */ s32 price;
    /* 0x04 */ s32 state;
    /* 0x08 */ Rec rec;
} Entry;

typedef struct {
    /* 0x00 */ u8 last;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ s8 step;
    /* 0x03 */ u8 kind;
    /* 0x04 */ s8 count;
    /* 0x05 */ s8 mode;
    /* 0x06 */ s8 cur;
    /* 0x07 */ u8 lines;
    /* 0x08 */ s8 yesno;
    /* 0x09 */ u8 unk9;
    /* 0x0A */ u8 limit;
    /* 0x0B */ s8 page;
    /* 0x0C */ s16 timer;
    /* 0x0E */ s16 flags;
    /* 0x10 */ char *text;
    /* 0x14 */ Entry ent[5];
    /* 0x26C */ s8 name[16];
} Menu;

typedef struct {
    /* 0x00000 */ u8 unk0[0x694A8];
    /* 0x694A8 */ Rec special;
    /* 0x69518 */ Rec offer[5];
} Save;

typedef struct {
    s32 a;
    s32 b;
} Pair;

typedef struct {
    /* 0x00000 */ u8 unk0[0x696F0];
    /* 0x696F0 */ u32 money;
    /* 0x696F4 */ u8 unk696F4[8];
    /* 0x696FC */ Rec ent[5];
    /* 0x6992C */ u8 mode;
    /* 0x6992D */ u8 unk6992D[2];
    /* 0x6992F */ u8 slot;
    /* 0x69930 */ u8 unk69930[0x2BC];
    /* 0x69BEC */ Rec guest[13];
    /* 0x6A19C */ u8 unk6A19C;
    /* 0x6A19D */ u8 unk6A19D[3];
    /* 0x6A1A0 */ u16 mask;
    /* 0x6A1A2 */ u8 unk6A1A2[6];
    /* 0x6A1A8 */ Pair pair[13];
} Game;

extern Game *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFB898 *D_09CFB898;
extern Unk09CFBBC8 *D_09CFBBC8;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern u8 func_0884FB38(Game *, s32);
extern s32 memcmp(void *, void *, s32);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_0884FBA4(Game *, s32);
extern void func_09C267D0(char *, Rec *);
extern s32 func_09C26678(Unk09CFBBC8 *);
extern void func_08858840(Game *, s32, s32);
extern void func_09C1B8C0(Unk09CFB898 *, Rec *, s32);
extern void func_0884FAFC(Game *, s32);
extern void func_0884FAC4(Game *, s32);
extern char *func_09ADC438_lobby_task(Unk09B23A98 *, u8);
extern void func_09C1BBC8(Unk09CFB898 *, s32);
extern void memcpy(void *, void *, s32);
extern void memset(void *, s32, s32);
extern Rec *func_09AF0AB0_lobby_task(Rec *, Rec *);
extern void func_09AF0C98_lobby_task(Menu *, s8, s32);

static inline s8 find_free(Game *g) {
    u8 i = 0;

    do {
        if (g->guest[i].unk0 == 0) {
            return i;
        }
    } while (++i < 13);
    return -1;
}

static inline void rec_copy(Rec *d, Rec *s) {
    d->unk0 = s->unk0;
    d->unk1 = s->unk1;
    d->unk2 = s->unk2;
    d->unk3 = s->unk3;
    d->unk4 = s->unk4;
    d->unk6 = s->unk6;
    d->unk7 = s->unk7;
    d->unkA = s->unkA;
    d->unkD = s->unkD;
    d->unkE = s->unkE;
    d->unkF = s->unkF;
    d->unk10 = s->unk10;
    d->unk12 = s->unk12;
    d->unk16 = s->unk16;
    d->unk18 = s->unk18;
    d->unk1C = s->unk1C;
    d->unk20 = s->unk20;
    d->unk22 = s->unk22;
    d->unk24 = s->unk24;
    d->unk25 = s->unk25;
    d->unk26 = s->unk26;
    d->unk28 = s->unk28;
    d->unk29 = s->unk29;
    d->unk2A = s->unk2A;
    d->unk2C = s->unk2C;
    d->unk30 = s->unk30;
    d->unk34 = s->unk34;
    d->unk3C = s->unk3C;
    d->unk44 = s->unk44;
    d->unk47 = s->unk47;
    d->unk4A = s->unk4A;
    d->unk4B = s->unk4B;
    d->unk4C = s->unk4C;
    d->unk4D = s->unk4D;
    d->unk4E = s->unk4E;
    d->name = s->name;
}

static inline void clear_pair(Game *g, u8 i) {
    g->pair[i].a = 0;
    g->pair[i].b = 0;
}

void func_09AF04C0_lobby_task(Menu *m) {
    Entry *e = &m->ent[m->cur];
    Save *save = (Save *)((char *)D_089CC438 + 0x4A0);
    Rec *d;

    switch (m->mode) {
    case 0:
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 8);
        func_0884FBA4(D_089CC438, -e->price);
        if (m->kind == 0 && func_0884FB38(D_089CC438, 0x5D) == 1) {
            u8 slot = find_free(D_089CC438);
            Unk09CFBBC8 *mgr = D_09CFBBC8;

            if (slot < 13) {
                func_09AF0AB0_lobby_task(&D_089CC438->guest[slot], &e->rec);
                if (slot < 3) {
                    D_089CC438->guest[slot].unk0 = 8;
                } else {
                    D_089CC438->guest[slot].unk0 = 4;
                }
                D_089CC438->guest[slot].unk10 = 0;
                D_089CC438->unk6A19D[slot] = 0;
                func_09C267D0((char *)mgr, &e->rec);
                func_09C26678((Unk09CFBBC8 *)mgr);
            }
            func_08858840(D_089CC438, 3, e->rec.unk1);
        } else {
            func_09C1B8C0(D_09CFB898, &e->rec, m->kind);
            func_08858840(D_089CC438, 2, e->rec.unk1);
        }
        if (m->kind == 1) {
            m->last = e->rec.unk1;
            memcpy(m->name, &e->rec.name, 0x10);
            func_0884FAFC(D_089CC438, 0x30);
        }
        func_09AF0C98_lobby_task(m, m->cur, (s8)m->kind);
        if (func_0884FB38(D_089CC438, 0x25) == 0) {
            func_0884FAC4(D_089CC438, 0x25);
        }
        break;
    case 1:
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 8);
        if (m->kind == 0 && func_0884FB38(D_089CC438, 0x5D) == 1) {
            u8 first[3] = {0, 3, 8};
            u8 slot = m->cur + first[m->page];

            memset(&D_089CC438->guest[slot], 0, 0x70);
            D_089CC438->mask &= ~(1 << slot);
            clear_pair(D_089CC438, slot);
            func_09C26678(D_09CFBBC8);
        } else {
            if (func_09ADC438_lobby_task(D_09B23A98_lobby_task, 7) != 0 && e->rec.unk1 == m->last &&
                memcmp(m->name, &e->rec.name, 0x10) == 0) {
                m->last = 0xFF;
                func_0884FAC4(D_089CC438, 0x30);
                d = &save->special;
                rec_copy(d, &e->rec);
            }
            func_09C1BBC8(D_09CFB898, m->cur);
        }
        break;
    }
}
