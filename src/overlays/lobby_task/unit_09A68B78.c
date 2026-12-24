/* unit_09A68B78: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68B78_lobby_task.
 */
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
    /* 0x23 */ s8 confirm;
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
extern s32 func_0884FB6C(Game *);
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern Unk089CBBEC *D_089CBBEC;
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern void func_0881C098(Unk089CBBEC *, u8 *, u16, u8);
extern u8 func_0881C5D8(u8, s32);
extern s8 func_09A6BF60_lobby_task(Menu *, u16);
extern u16 func_09A6A5F0_lobby_task(Menu *, s32, u16, u8);
extern void func_09A6A690_lobby_task(Menu *, u8);

void func_09A68B78_lobby_task(Menu *p) {
    u16 keys = func_0884FB6C(D_089CC438);
    s16 old;

    switch (p->step) {
    case 0:
        if (keys & 0x2000) {
            p->sub = 0;
            p->step = 0;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        } else if (keys & 0x4000) {
            if (p->itemCur < p->itemCount && func_09A6BF60_lobby_task(p, p->item[p->itemCur].id) >= 0) {
                p->itemId = p->item[p->itemCur].id;
                p->num = 1;
                p->numMax = p->item[p->itemCur].a + p->item[p->itemCur].b;
                if (p->numMax > 10) {
                    p->numMax = 10;
                }
                p->step++;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            } else {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            }
        } else {
            func_0881C098(D_089CBBEC, &p->itemCur, keys, (p->itemCount / 8 + (p->itemCount % 8 ? 1 : 0)) * 8);
        }
        break;
    case 1:
        if (keys & 0x2000) {
            p->step--;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        } else if (keys & 0x4000) {
            p->step++;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        } else {
            old = p->num;
            if (keys & 0x80) {
                if (p->num <= 1) {
                    old = -1;
                }
                p->num = 1;
            } else if (keys & 0x20) {
                if (p->num >= p->numMax) {
                    old = -1;
                }
                p->num = p->numMax;
            } else if (keys & 0x10) {
                if (p->num >= p->numMax) {
                    p->num = p->numMax;
                    old = -1;
                } else {
                    p->num++;
                }
            } else if (keys & 0x40) {
                if (p->num > 1) {
                    p->num--;
                } else {
                    old = -1;
                }
            }
            if (old < 0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            } else if (old != p->num) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            }
        }
        break;
    case 2:
        if (keys & 0x2000) {
            p->step--;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        } else if (keys & 0x4000) {
            Ent *e = &D_089CC438->ent[p->list[p->sel]];

            p->price = func_09A6A5F0_lobby_task(p, e->unk3, p->itemId, p->num);
            if (D_089CC438->money >= p->price) {
                p->step++;
                p->yesno = 0;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            } else {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            }
        } else if (keys & 0x10) {
            if (--p->sel < 0) {
                p->sel = p->count - 1;
            }
            if (p->count >= 2) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            }
        } else if (keys & 0x40) {
            if (++p->sel >= p->count) {
                p->sel = 0;
            }
            if (p->count >= 2) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            }
        }
        break;
    case 3:
        if (keys & 0x2000) {
            p->step--;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        } else if (keys & 0x4000) {
            if (p->yesno == 0) {
                p->state = 2;
                p->sub = 0;
                func_09A6A690_lobby_task(p, p->sel);
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 8);
            } else {
                p->step--;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            }
        } else {
            p->yesno = func_0881C5D8(p->yesno, (u16)(keys & 0xA0));
        }
        break;
    }
}
