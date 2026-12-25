/* unit_09A690E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A690E8_lobby_task.
 */
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    /* 0x00 */ s8 state;
    /* 0x01 */ s8 sub;
    /* 0x02 */ s8 step;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 count;
    /* 0x05 */ s8 unk5[3];
    /* 0x08 */ s8 cur;
    /* 0x09 */ s8 sel;
    /* 0x0A */ s8 yesno;
    /* 0x0B */ u8 flags;
    /* 0x0C */ s8 list[5];
    /* 0x11 */ u8 last;
    /* 0x12 */ u8 itemCur;
    /* 0x14 */ u16 itemId;
    /* 0x16 */ u16 num;
    /* 0x18 */ u16 numMax;
    /* 0x1A */ u16 price;
    /* 0x1C */ u8 unk1C[6];
    /* 0x22 */ s8 done;
    /* 0x23 */ u8 confirm;
    /* 0x24 */ s32 itemCount;
    /* 0x28 */ struct {
        u16 id;
        u16 a;
        u16 b;
    } item[1];
} Menu;

typedef struct {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ u8 unk1[2];
    /* 0x03 */ u8 unk3;
    /* 0x04 */ u8 unk4[10];
    /* 0x0E */ s8 unkE;
    /* 0x0F */ u8 unkF[0x51];
    /* 0x60 */ s8 name[16];
} Ent;

typedef struct {
    /* 0x00000 */ u8 unk0[0x696F0];
    /* 0x696F0 */ s32 money;
    /* 0x696F4 */ u8 unk696F4[8];
    /* 0x696FC */ Ent ent[5];
    /* 0x6992C */ u8 mode;
    /* 0x6992D */ u8 unk6992D[2];
    /* 0x6992F */ u8 slot;
    /* 0x69930 */ u8 unk69930[0x2BC];
    /* 0x69BEC */ Ent guest[13];
} Game;

extern Game *D_089CC438;
extern char *D_09A0FDC4;
extern Unk09CFBBC8 *D_09CFBBC8;
extern s32 func_0884FB6C(Game *);
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern Unk089CBBEC *D_089CBBEC;
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern u8 func_0881C5D8(u8, s32);
extern s32 memcmp(void *, void *, s32);
extern void func_088571E8(Game *);
extern void func_088571F8(Game *, Ent *);
extern s32 func_09A69730_lobby_task(char *, Ent *, u8);
extern void func_09A78A30_lobby_task(char *);
extern void func_09A78A50_lobby_task(char *, s8);

static inline s8 find_free(Game *g) {
    u8 i = 0;

    do {
        if (g->guest[i].unk0 == 0) {
            return i;
        }
    } while (++i < 13);
    return -1;
}

static inline u8 is_current(Game *g, Ent *e) {
    if (g->mode == 1 && e->unk0 != 0) {
        u8 slot = g->slot;

        if ((s8)slot == -1) {
            return 0;
        }
        if (memcmp(g->ent[slot].name, e->name, 0x10) == 0) {
            return 1;
        }
    }
    return 0;
}

static inline u8 guest_flag(Ent *e) {
    u8 flag = 0;

    if (e->unkE & 1) {
        flag = 0x40;
    }
    return flag;
}

static inline void add_guest(Unk09CFBBC8 *mgr, Ent *e, s8 free) {
    u8 flag = guest_flag(e);
    u8 slot = free;

    if (func_09A69730_lobby_task((char *)mgr, e, slot) != 0) {
        D_089CC438->guest[slot].unk0 |= (s8)flag;
    }
}

static inline s8 confirm(Menu *p, u16 keys) {
    s8 r = 0;

    if (keys & 0x2000) {
        r = -1;
    } else if (keys & 0x4000) {
        if (p->yesno == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            if (p->sel == 0) {
                p->step = 0x14;
                p->yesno = 1;
            } else {
                p->step = 0xA;
            }
            p->confirm = 0;
        } else {
            r = -1;
        }
    }
    return r;
}

void func_09A690E8_lobby_task(Menu *p) {
    u16 keys = func_0884FB6C(D_089CC438);

    switch (p->step) {
    case 0:
        if (keys & 0x2000) {
            p->sub = 0;
            p->step = 0;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        } else if (keys & 0x4000) {
            if (p->sel == 0 && find_free(D_089CC438) == -1) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            } else {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                p->step++;
                p->cur = 0;
                p->flags = 0;
                if (p->count == 1) {
                    p->flags |= 4;
                }
            }
        } else {
            func_0881C2E4(D_089CBBEC, (u8 *)&p->sel, keys, 2);
        }
        break;
    case 1:
        if (p->confirm != 0) {
            if (confirm(p, keys) != 0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
                p->confirm = 0;
            } else {
                p->yesno = func_0881C5D8(p->yesno, (u16)(keys & 0xA0));
            }
        } else if (keys & 0x2000) {
            p->step--;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        } else if (keys & 0x4000) {
            if (p->flags & 4) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            } else {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                if (is_current(D_089CC438, &D_089CC438->ent[p->list[p->cur]]) == 1) {
                    p->confirm = 1;
                    p->yesno = 1;
                } else if (p->sel == 0) {
                    p->step = 0x14;
                    p->yesno = 1;
                } else {
                    p->step = 0xA;
                }
            }
        } else {
            func_0881C2E4(D_089CBBEC, (u8 *)&p->cur, keys, p->count);
        }
        break;
    case 0xA:
        p->done = 1;
        func_09A78A30_lobby_task(D_09A0FDC4);
        p->state = 0;
        break;
    case 0x14:
        if (keys & 0x2000) {
            p->step = 1;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        } else if (keys & 0x4000) {
            if (p->yesno == 0) {
                p->step = 0x15;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            } else {
                p->step = 1;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            }
        } else {
            p->yesno = func_0881C5D8(p->yesno, (u16)(keys & 0xA0));
        }
        break;
    case 0x15: {
        Ent *e;

        p->done = 1;
        e = &D_089CC438->ent[p->list[p->cur]];
        add_guest(D_09CFBBC8, e, find_free(D_089CC438));
        if (is_current(D_089CC438, &D_089CC438->ent[p->list[p->cur]]) == 1) {
            func_088571E8(D_089CC438);
        }
        func_088571F8(D_089CC438, &D_089CC438->ent[p->list[p->cur]]);
        func_09A78A50_lobby_task(D_09A0FDC4, 0);
        break;
    }
    }
}
