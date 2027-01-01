/* unit_09C1CB38: 0x09C1CB38-0x09C1D620, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1CB38_game_sub.
 */
#include "unk_village.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

/* unit_09C1CB38: 0x09C1CB38-0x09C1D61C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1CB38_game_sub.
 */

/* func_09C1CB38_game_sub: a two-pick menu (state at +0x70: pick 1, pick 2,
 * confirm with a yes/no flag at +0x88), then draws the 8 entries of the page
 * at +0x7C, the two picks and, in the confirm state, a text whose '$' is
 * replaced by the count from func_09C1BFE8_game_sub. Returns -1 (back),
 * 1 (done) or 0. Field names are descriptive hypotheses.
 * Matching notes: func_09C1BFA0_game_sub is called with p (its definition
 * takes no argument; a0 stays live to its call); D_09B04F20_lobby_task[16] is const;
 * func_088915B0 takes s32 coordinates; the 7-entry position table is copied
 * through a PosTable cast. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef struct Pos {
    s16 x;
    s16 y;
} Pos;

typedef struct PosTable {
    Pos e[7];
} PosTable;

typedef struct Style {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
    u8 e;
    u8 f;
    u8 g;
    u8 h;
    s16 x;
    s16 y;
    s32 i;
} Style;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern s32 D_08A62C74;
extern s32 D_08A62C6C;
extern s8 D_09CCFA1F_game_sub[];
extern PosTable D_09CCFFB0_game_sub;
extern s16 D_09CCFF88_game_sub;
extern s16 D_09CCFF8C_game_sub;
extern s16 D_09CCFF94_game_sub;
extern s16 D_09CCFFA4_game_sub;
extern s16 D_09CCFFA8_game_sub;
extern s32 D_09CCFFA0_game_sub;
extern u16 D_09CCFF38_game_sub;
extern u16 D_09CCFF3C_game_sub;
extern s16 D_09CCFF44_game_sub;
extern u16 D_09CCFF46_game_sub;
extern u16 D_09CCFF48_game_sub;
extern u16 D_09CCFF5C_game_sub;
extern char D_09CCFF60_game_sub;
extern s16 D_09CCFF6C_game_sub;
extern u16 D_09CCFF6E_game_sub;
extern s32 D_09CCFF70_game_sub;
extern char D_09CCFF74_game_sub;
extern s16 D_09CCFF80_game_sub;
extern u16 D_09CCFF82_game_sub;
extern s32 D_09CCFF84_game_sub;
extern char D_09CCFFD0_game_sub[];
extern char D_09CCFFD8_game_sub[];
extern u16 D_09B04F20_lobby_task[];
extern u16 D_09B04F58_lobby_task[];
extern u16 D_089AC588[];

extern s32 func_09C1BFA0_game_sub(Unk09CFB898 *);
extern s32 func_09C1BFE8_game_sub(Unk09CFB898 *, s32);
extern void func_09C1CAF0_game_sub(Unk09CFB898 *);
extern void func_09A7BA50(Unk09B22D70 *, s32);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern void func_0884FBA4(Unk089CC438 *, s32);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern int sprintf(char *, char *, ...);
extern s32 func_08853004(Unk089CC438 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, void *, char *, s32, s32, s32);
extern void func_0882FB38(Unk089CBBEC *, void *, u16, u16, s32, s32);
extern void func_088915B0(Unk08A631A8 *, s32, s32, s32, char *, ...);
extern void func_0882FC50(Unk089CBBEC *, void *, char *, s32);
extern int strcpy(char *, char *);
extern char *strrchr(char *, s32);
extern int strcat(char *, char *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0883E400(Unk089CBBEC *);

s32 func_09C1CB38_game_sub(Unk09CFB898 *p)
{
    Pos pos[7];
    char txt[0x20];
    u16 ids[10];
    Style st;
    char buf[0x100];
    s32 x;
    s32 n;
    s32 *it;
    s32 cnt;
    s32 sel;
    s32 y;
    s32 i;
    s32 total;
    char *q;
    s32 j;
    u16 *ip;
    s32 c;
    char *s;
    s32 k;

    cnt = D_09CCFA1F_game_sub[D_089CC438->unk4A0.unk69254.unk8[0].unk3];
    total = func_09C1BFE8_game_sub(p, func_09C1BFA0_game_sub(p));
    if (p->unk70 != 3 && cnt > 8 && (D_08A62C74 & 0xA0)) {
        func_09A7BA50(D_09B22D70_lobby_task, 1);
        p->unk7C ^= 1;
    }
    switch (p->unk70) {
    case 0:
    case 1:
    default:
        if (D_08A62C74 & 0x10) {
            func_09A7BA50(D_09B22D70_lobby_task, 1);
            if (--p->unk84 < 0) {
                p->unk84 = 7;
            }
        } else if (D_08A62C74 & 0x40) {
            func_09A7BA50(D_09B22D70_lobby_task, 1);
            if (++p->unk84 >= 8) {
                p->unk84 = 0;
            }
        } else if (D_08A62C6C & 0x4000) {
            k = p->unk84 + p->unk7C * 8;
            if (k < cnt) {
                if (p->unk70 == 1 && p->unk74[0] == p->unk8C[k]) {
                    func_09A7BA50(D_09B22D70_lobby_task, 7);
                } else {
                    func_09A7BA50(D_09B22D70_lobby_task, 0);
                    p->unk74[p->unk70] = p->unk8C[k];
                    if (++p->unk70 == 2) {
                        p->unk88 = 0;
                    }
                }
            }
        } else if (D_08A62C6C & 0x2000) {
            func_09A7BA50(D_09B22D70_lobby_task, 3);
            if (p->unk70 == 0) {
                return -1;
            }
            if (p->unk70 == 1) {
                p->unk74[0] = -1;
                p->unk70--;
            }
        }
        break;
    case 2:
        if (D_08A62C74 & 0x50) {
            func_09A7BA50(D_09B22D70_lobby_task, 1);
            p->unk88 ^= 1;
        } else if (D_08A62C6C & 0x4000) {
            if (p->unk88 == 0) {
                func_09A7BA50(D_09B22D70_lobby_task, 0);
                if (total == 0) {
                    p->unk70 = 0;
                    return 1;
                }
                p->unk70++;
                p->unk88 = 0;
            } else {
                func_09A7BA50(D_09B22D70_lobby_task, 3);
                func_09C1CAF0_game_sub(p);
            }
        } else if (D_08A62C6C & 0x2000) {
            func_09A7BA50(D_09B22D70_lobby_task, 3);
            p->unk74[1] = -1;
            p->unk70--;
        }
        break;
    case 3:
        if (D_08A62C6C & 0x80) {
            if (p->unk88 != 0) {
                func_09A7BA50(D_09B22D70_lobby_task, 1);
                p->unk88 = 0;
            }
        } else if (D_08A62C6C & 0x20) {
            if (p->unk88 != 1) {
                func_09A7BA50(D_09B22D70_lobby_task, 1);
                p->unk88 = 1;
            }
        } else if (D_08A62C6C & 0x4000) {
            if (p->unk88 == 0) {
                func_09A7BA50(D_09B22D70_lobby_task, 0);
                func_09A7BA50(D_09B22D70_lobby_task, 8);
                func_0884FBA4(D_089CC438, -total);
                p->unk70 = 0;
                return 1;
            }
            func_09A7BA50(D_09B22D70_lobby_task, 3);
            p->unk70--;
            p->unk88 = 0;
        } else if (D_08A62C6C & 0x2000) {
            func_09A7BA50(D_09B22D70_lobby_task, 3);
            if (p->unk88 == 0) {
                p->unk88 = 1;
            } else {
                p->unk70--;
                p->unk88 = 0;
            }
        }
        break;
    }

    *(PosTable *)pos = D_09CCFFB0_game_sub;
    k = D_08A631A0->unkF7A574;
    x = pos[k].x;
    y = pos[k].y;
    D_09CCFF88_game_sub = 0xD2 - x;
    D_09CCFF8C_game_sub = x + 0x60;
    D_09CCFF94_game_sub = 0xDA - y;
    D_09CCFFA4_game_sub = 0xD8 - x;
    D_09CCFFA8_game_sub = x + 0x54;

    if (p->unk7C == 0) {
        it = &p->unk8C[0];
        if (cnt >= 8) {
            n = 8;
        } else {
            n = cnt;
        }
    } else {
        it = &p->unk8C[8];
        if (cnt >= 8) {
            n = cnt - 8;
        } else {
            n = 0;
        }
    }
    for (i = 0, ip = ids; i < 8; i++) {
        if (i < n) {
            *ip = (D_09B04F58_lobby_task + p->unk80 * 16)[*it];
        } else {
            *ip = D_09B04F20_lobby_task[16];
        }
        it++;
        ip++;
    }

    s = (char *)D_089CBBEC;
    ((Unk089CBBEC *)s)->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)s);
    func_08890DE8(D_08A631A8, 14, 14);
    if (p->unk74[0] >= 0 && p->unk74[1] >= 0) {
        sel = -1;
    } else {
        sel = p->unk84;
    }
    sprintf(txt, func_09A7B790(D_09B22D70_lobby_task, D_09B04F20_lobby_task[15]));
    D_09CCFF5C_game_sub = func_08853004(D_089CC438, txt, (s16)(D_09CCFF38_game_sub + (s32)((u32)D_09CCFF3C_game_sub >> 1)), 14);
    D_09CCFF5C_game_sub -= 12;
    func_0882F580(D_089CBBEC, &D_09CCFF38_game_sub, txt, sel, 0xFF, 1);
    if (cnt > 8) {
        func_0882FB38(D_089CBBEC, &D_09CCFF38_game_sub, (u16)p->unk7C, 2, 0, 0);
    }
    for (i = 0, ip = ids; i < 8; i++, ip++) {
        j = p->unk7C * 8 + i;
        if (j >= 16) {
            continue;
        }
        if (j < cnt) {
            if (p->unk8C[j] == p->unk74[0] || p->unk8C[j] == p->unk74[1]) {
                c = 5;
            } else {
                c = (p->unk74[0] == -1 || p->unk74[1] == -1) ? 0 : 10;
            }
        } else {
            c = 10;
        }
        func_088915B0(D_08A631A8, D_09CCFF44_game_sub, (s16)(D_09CCFF46_game_sub + i * D_09CCFF48_game_sub), c, func_09A7B790(D_09B22D70_lobby_task, *ip));
    }

    func_0882FC50(D_089CBBEC, &D_09CCFF60_game_sub, func_09A7B790(D_09B22D70_lobby_task, D_09B04F20_lobby_task[1]), 0xFF);
    if (p->unk74[0] == -1) {
        func_088915B0(D_08A631A8, D_09CCFF6C_game_sub, (s16)(D_09CCFF6E_game_sub + D_09CCFF70_game_sub), 3, func_09A7B790(D_09B22D70_lobby_task, D_09B04F20_lobby_task[3]));
        goto end;
    }
    func_088915B0(D_08A631A8, D_09CCFF6C_game_sub, (s16)(D_09CCFF6E_game_sub + D_09CCFF70_game_sub), 0, func_09A7B790(D_09B22D70_lobby_task, (D_09B04F58_lobby_task + p->unk80 * 16)[p->unk74[0]]));
    func_0882FC50(D_089CBBEC, &D_09CCFF74_game_sub, func_09A7B790(D_09B22D70_lobby_task, D_09B04F20_lobby_task[2]), 0xFF);
    if (p->unk74[1] == -1) {
        func_088915B0(D_08A631A8, D_09CCFF80_game_sub, (s16)(D_09CCFF82_game_sub + D_09CCFF84_game_sub), 3, func_09A7B790(D_09B22D70_lobby_task, D_09B04F20_lobby_task[3]));
        goto end;
    }
    func_088915B0(D_08A631A8, D_09CCFF80_game_sub, (s16)(D_09CCFF82_game_sub + D_09CCFF84_game_sub), 0, func_09A7B790(D_09B22D70_lobby_task, (D_09B04F58_lobby_task + p->unk80 * 16)[p->unk74[1]]));
    if (p->unk70 != 3) {
        D_09CCFFA0_game_sub = 0x8000C040;
        func_0882F580(D_089CBBEC, &D_09CCFF88_game_sub, 0, p->unk88, 0xFF, 1);
        goto end;
    }
    D_09CCFFA0_game_sub = 0x80808080;
    func_0882F580(D_089CBBEC, &D_09CCFF88_game_sub, 0, 0, 0xFF, 1);
    st.a = 0xD8;
    st.b = 0xC8;
    st.c = 0x100;
    st.d = 0x40;
    st.e = 0xE;
    st.f = 0xE;
    st.i = 0x10;
    st.x = 0xE0;
    st.y = 0xD1;
    st.g = 0;
    st.h = 0;
    func_0882FC50(D_089CBBEC, &st, 0, 0xFF);
    s = func_09A7B790(D_09B22D70_lobby_task, D_09B04F20_lobby_task[0]);
    strcpy(buf, s);
    if ((q = strrchr(buf, '$')) != 0) {
        sprintf(q, D_09CCFFD0_game_sub, total);
        strcat(buf, strrchr(s, '$') + 1);
    }
    func_088915B0(D_08A631A8, st.x, st.y, 0, buf);
    func_088920A8(D_08A631A8, 0x140, 0xF1, D_09CCFFD8_game_sub, func_0885151C(D_089CC438, D_089AC588[p->unk88]));
end:
    func_0883E400(D_089CBBEC);
    return 0;
}
