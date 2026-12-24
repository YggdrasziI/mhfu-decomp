/* unit_09AEF798: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEF798_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_game.h"

/* Steps of the menu: choice of the list, line, confirmation. 3 when it is left. */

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
    Unk089CC438_696FC_60 name;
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

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B054D0_lobby_task;
extern u16 D_09B054D2_lobby_task;
extern u16 D_09B054D4_lobby_task;
extern u16 D_09B054D6_lobby_task;
extern u16 D_09B054D8_lobby_task;
extern u16 D_09B054DE_lobby_task;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s32 memcmp(void *, void *, s32);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_088571F8(Unk089CC438 *, Rec *);
extern void func_088571E8(Unk089CC438 *);
extern void func_09AEF768_lobby_task(Menu *);
extern s32 func_09AEFCB8_lobby_task(Menu *);
extern u8 func_09AEFD88_lobby_task(Menu *);
extern void func_09AEFDA8_lobby_task(Menu *);
extern s32 func_09AF0178_lobby_task(Menu *);
extern s32 func_09AF03B8_lobby_task(Menu *);
extern void func_09AF04C0_lobby_task(Menu *);
extern void func_09AF1728_lobby_task(Menu *);

static inline u8 is_current(Unk089CC438 *g, Rec *e) {
    if (g->unk4A0.unk69254.unk238 == 1 && e->unk0 != 0) {
        u8 slot = g->unk4A0.unk69254.unk23B;

        if ((s8)slot == -1) {
            return 0;
        }
        if (memcmp(&g->unk4A0.unk69254.unk8[slot].unk60, &e->name, 0x10) == 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_09AEF798_lobby_task(Menu *m) {
    Entry *e;

    switch (m->step) {
    case 0:
        m->count = 2;
        m->mode = 0;
        m->step++;
        break;
    case 1:
        switch (func_09AEFCB8_lobby_task(m)) {
        case 0:
            func_09AEF768_lobby_task(m);
            func_09AEFDA8_lobby_task(m);
            m->cur = 0;
            m->page = 0;
            m->step++;
            break;
        case 3:
            return 3;
        }
        break;
    case 2:
        if (func_09AEFD88_lobby_task(m) == 1) {
            m->step = 4;
        }
        break;
    case 3:
        if (func_09AEFD88_lobby_task(m) == 1) {
            m->step = 1;
        }
        break;
    case 4:
        switch (func_09AF0178_lobby_task(m)) {
        case 0:
            switch (m->mode) {
            case 0:
                e = &m->ent[m->cur];
                if (e->price == 0) {
                    m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D6_lobby_task);
                } else {
                    m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D4_lobby_task);
                }
                m->yesno = 0;
                m->flags |= 1;
                m->step++;
                break;
            case 1:
                m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D8_lobby_task);
                m->yesno = 1;
                m->flags |= 1;
                m->step = 6;
                break;
            }
            break;
        case 3:
            m->timer = 6;
            m->step = 3;
            break;
        }
        break;
    case 5:
        switch (func_09AF03B8_lobby_task(m)) {
        case 0:
            m->flags &= ~1;
            func_09AF04C0_lobby_task(m);
            func_09AEF768_lobby_task(m);
            func_09AEFDA8_lobby_task(m);
            m->step = 4;
            break;
        case 3:
            m->flags &= ~1;
            m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D0_lobby_task);
            m->step = 4;
            break;
        }
        break;
    case 6:
        switch (func_09AF03B8_lobby_task(m)) {
        case 0:
            if (m->kind == 0 && func_0884FB38(D_089CC438, 0x5D) == 1 && m->mode == 1) {
                m->flags &= ~1;
                func_09AF04C0_lobby_task(m);
                m->step = 4;
            } else {
                e = &m->ent[m->cur];
                if (is_current(D_089CC438, &e->rec) == 1) {
                    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                    m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054DE_lobby_task);
                    m->yesno = 1;
                    m->flags |= 1;
                    m->step++;
                } else {
                    m->flags &= ~1;
                    func_088571F8(D_089CC438, &e->rec);
                    func_09AF04C0_lobby_task(m);
                    func_09AEF768_lobby_task(m);
                    func_09AEFDA8_lobby_task(m);
                    m->step = 4;
                }
            }
            break;
        case 3:
            m->flags &= ~1;
            m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D2_lobby_task);
            m->step = 4;
            break;
        }
        break;
    case 7:
        switch (func_09AF03B8_lobby_task(m)) {
        case 0:
            e = &m->ent[m->cur];
            m->flags &= ~1;
            func_088571E8(D_089CC438);
            func_088571F8(D_089CC438, &e->rec);
            func_09AF04C0_lobby_task(m);
            func_09AEF768_lobby_task(m);
            func_09AEFDA8_lobby_task(m);
            m->step = 4;
            break;
        case 3:
            m->flags &= ~1;
            m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D2_lobby_task);
            m->step = 4;
            break;
        }
        break;
    }
    func_09AF1728_lobby_task(m);
    return 2;
}
