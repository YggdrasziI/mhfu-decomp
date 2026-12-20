/* unit_09AEFDA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEFDA8_lobby_task.
 */

/* Fills the list for the chosen mode, locks the lines and sets the help text. */

#pragma optimize_for_size off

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
extern char *D_09B22D70_lobby_task;
extern char *D_09CFB898;
extern u16 D_09B054D0_lobby_task;
extern u16 D_09B054D2_lobby_task;
extern u16 D_09B054DA_lobby_task;
extern u16 D_09B054DC_lobby_task;
extern u8 func_0884FB38(Game *, s32);
extern char *func_09A7B790_lobby_task(char *, u16);
extern s32 func_09C1B600(char *);
extern u8 func_09AF0C78_lobby_task(Menu *, u32);
extern void func_09AF0F50_lobby_task(Menu *);
extern void func_09AF13E8_lobby_task(Menu *);

static inline s8 find_free(Game *g) {
    u8 i = 0;

    do {
        if (g->guest[i].unk0 == 0) {
            return i;
        }
    } while (++i < 13);
    return -1;
}

/* Locks every line that can still be taken. */
#define LOCK_LINES(m, i)                  \
    for (i = 0; i < 5; i++) {             \
        Entry *e = &(m)->ent[i];          \
                                          \
        if (e->state == 0) {              \
            e->state = 1;                 \
        }                                 \
    }

void func_09AEFDA8_lobby_task(Menu *m) {
    s32 i;

    switch (m->mode) {
    case 0:
        if (m->kind == 0) {
            func_09AF0F50_lobby_task(m);
            for (i = 0; i < 5; i++) {
                Entry *e = &m->ent[i];

                if (e->state == 0) {
                    if (func_09AF0C78_lobby_task(m, e->price) == 0) {
                        e->state = 1;
                    }
                }
            }
            if (func_0884FB38(D_089CC438, 7) == 1) {
                if ((s8)func_09C1B600(D_09CFB898) >= m->limit) {
                    LOCK_LINES(m, i)
                    m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054DA_lobby_task);
                } else {
                    m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D0_lobby_task);
                }
            } else {
                if (find_free(D_089CC438) == -1) {
                    LOCK_LINES(m, i)
                    m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054DA_lobby_task);
                } else {
                    m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D0_lobby_task);
                }
            }
            m->lines = 5;
        } else {
            func_09AF0F50_lobby_task(m);
            if (func_0884FB38(D_089CC438, 0x25) == 0) {
                LOCK_LINES(m, i)
                m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054DA_lobby_task);
            } else if (m->limit == 1) {
                LOCK_LINES(m, i)
                m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054DA_lobby_task);
            } else if ((s8)func_09C1B600(D_09CFB898) >= m->limit) {
                LOCK_LINES(m, i)
                m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054DA_lobby_task);
            } else {
                m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D0_lobby_task);
            }
            m->lines = 5;
        }
        break;
    case 1:
        func_09AF13E8_lobby_task(m);
        if ((s8)func_09C1B600(D_09CFB898) == 1) {
            LOCK_LINES(m, i)
            m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054DC_lobby_task);
        } else {
            m->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D2_lobby_task);
        }
        m->lines = 5;
        break;
    }
}
