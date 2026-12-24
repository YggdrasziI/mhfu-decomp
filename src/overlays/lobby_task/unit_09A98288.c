/* unit_09A98288: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A98288_lobby_task.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u16 id;
    u16 r2;
    u16 r4;
} Ent;

typedef struct {
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 sub;
    /* 0x08 */ u8 f8;
    /* 0x09 */ u8 pad9[0x13];
    /* 0x1C */ u8 f1C;
    /* 0x1D */ u8 pad1D[0xF];
    /* 0x2C */ s32 text;
    /* 0x30 */ s32 w30;
    /* 0x34 */ s32 w34;
    /* 0x38 */ u8 f38;
    /* 0x39 */ s8 step;
    /* 0x3A */ u8 f3A;
    /* 0x3B */ u8 kind;
    /* 0x3C */ u16 id;
    /* 0x3E */ u16 h3E;
    /* 0x40 */ u8 pad40[0x12D64];
    /* 0x12DA4 */ Ent ent[1];
} Talk;

typedef struct {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
    u8 b8;
    u8 b9;
    u8 bA;
    u8 bB;
    u16 tx;
    u16 ty;
    s32 n;
} Box;

typedef struct {
    u8 pad0[0x10];
    s16 h10;
    u8 pad12[0x5E];
} Rec;

typedef struct {
    u8 pad0[0x69700];
    Rec rec[1];
} Glob;

extern const u16 D_09B063D8_lobby_task;
extern const u16 D_09B063DA_lobby_task;
extern const u16 D_09B063DC_lobby_task;
extern const u16 D_09B063DE_lobby_task;
extern const u8 D_09B063E0_lobby_task;
extern const u8 D_09B063E1_lobby_task;
extern const u8 D_09B063E2_lobby_task;
extern const u8 D_09B063E3_lobby_task;
extern const u16 D_09B063E4_lobby_task;
extern const u16 D_09B063E6_lobby_task;
extern const s32 D_09B063E8_lobby_task;
extern char D_09B063F0_lobby_task[];
extern Unk089CC438 *D_089CC438;
extern char *D_08A631A8;
extern Unk089CBBEC *D_089CBBEC;
extern u8 D_0899D198[][0x18];
extern u16 D_089AC864;

extern void func_08890E08(char *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_0883DF88(Unk089CBBEC *, s32, s32, s32, Ent *, s32);
extern void func_0882FC50(Unk089CBBEC *, Box *, char *, s32);
extern char *func_08851534(Unk089CC438 *, u16);
extern void func_088920A8(char *, s16, s16, char *, ...);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, s32);
extern u8 func_088303A0(Unk089CBBEC *, u8);
extern void func_08890E38(char *, s8);
extern void func_08890DE8(char *, s8, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08891474(char *, s16, s16, char *, ...);

void func_09A98288_lobby_task(Talk *p, char *a1) {
    Box box;
    Unk089CBBEC *g;
    u8 *rec;
    s32 n;
    s32 color;
    s32 total;
    u16 id;

    switch (p->sub) {
    case 0x53:
    if (p->w34 >= 0 && p->w34 < 0x80) {
        return;
    }
    box.x = D_09B063D8_lobby_task;
    box.y = D_09B063DA_lobby_task;
    box.w = D_09B063DC_lobby_task;
    box.h = D_09B063DE_lobby_task;
    box.b8 = D_09B063E0_lobby_task;
    box.b9 = D_09B063E1_lobby_task;
    box.bA = D_09B063E2_lobby_task;
    box.bB = D_09B063E3_lobby_task;
    box.tx = D_09B063E4_lobby_task;
    box.ty = D_09B063E6_lobby_task;
    box.n = D_09B063E8_lobby_task;
    g = D_089CBBEC;
    ((char *)g)[0x534] = 10;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8(g);
    n = 0;
    color = 0;
    if (p->ent[0].id != 0) {
        total = p->ent[0].r2 + p->ent[0].r4;
        if (total > 0) {
            n = 1;
            if (total >= D_089CC438->unk4A0.unk69254.unk8[*(u16 *)(a1 + 0x1E6)].unk12.unk0[1]) {
                color = 0x80808080;
            }
        }
    }
    func_0883DF88(D_089CBBEC, 0, color, 2, p->ent, n);
    func_0882FC50(D_089CBBEC, &box, 0, 0xFF);
    if (n != 0) {
        id = p->ent[0].id;
        if (id != 0) {
            func_088920A8(D_08A631A8, (s16)(box.tx + 0x2A), box.ty, D_09B063F0_lobby_task, func_08851534(D_089CC438, id));
            func_0882E2C0(D_089CBBEC, id, box.tx, box.ty, 0x20, 0x20, 1, 0xFF);
            rec = D_0899D198[id];
            func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, rec[2]));
            func_08890DE8(D_08A631A8, 0xC, 0xC);
            func_08891474(D_08A631A8, (s16)(box.tx - 2), (s16)(box.ty + box.n * 2 + 2), func_0885151C(D_089CC438, D_089AC864), rec[2] + 1);
        }
    }
    break;
    }
}
