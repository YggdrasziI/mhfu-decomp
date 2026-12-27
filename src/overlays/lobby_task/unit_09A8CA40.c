/* unit_09A8CA40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8CA40_lobby_task.
 */
#include "unk_shop.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Ent {
    s32 flags;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 time;
    char **text;
    u16 id;
    s8 rank;
    u8 unk1B;
    s8 place;
    u8 target;
} Ent;

extern u16 D_09B04A00_lobby_task;
extern u16 D_09B04A02_lobby_task;
extern u16 D_09B04A04_lobby_task;
extern u16 D_09B04A06_lobby_task;
extern u16 D_09B05050_lobby_task;
extern u16 D_09B05172_lobby_task;
extern u16 D_09B0515E_lobby_task;
extern u16 D_09B05160_lobby_task;
extern u16 D_09B05162_lobby_task;
extern u16 D_09B05164_lobby_task;
extern u16 D_09B05168_lobby_task;
extern u16 D_09B05166_lobby_task;
extern u16 D_09B05158_lobby_task;
extern u16 D_09B04DD4_lobby_task;
extern u16 D_09B04DE4_lobby_task;
extern u16 D_09B05174_lobby_task;
extern u16 D_09B05176_lobby_task;
extern u16 D_09B05178_lobby_task;
extern u16 D_09B0515C_lobby_task;
extern u16 D_09B04E1C_lobby_task;
extern u16 D_09B04E1E_lobby_task;
extern u16 D_09B0517A_lobby_task;
extern u16 D_09B0517C_lobby_task;
extern u16 D_09B0516A_lobby_task;
extern s16 D_09B04A08_lobby_task;
extern s16 D_09B04A0A_lobby_task;
extern char D_09B04A20_lobby_task[];
extern char D_09B04A28_lobby_task[];
extern s8 D_09B03EB8_lobby_task[];
extern u16 D_09B04E08_lobby_task[];
extern u16 D_09B05228_lobby_task[];
extern Unk09B04728 D_09B04728_lobby_task[];
extern Unk09B04728 D_09B047F8_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089AC57A;
extern u16 D_089ACC04[];
extern u16 D_089ACC44[];

extern void func_0882DCA0(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern s32 func_0884FE80(Unk089CC438 *, u16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern s32 func_08853004(Unk089CC438 *, char *, s16, s16);
extern int sprintf(char *, char *, ...);
extern int strcat(char *, char *);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890E40(Unk08A631A8 *, s32);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0889198C(Unk08A631A8 *, s16, s16, s32, s32, char *, s16, s16);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A7BF18_lobby_task(Unk09B22D70 *, s32, char *);
extern u8 func_09A7BFA8_lobby_task(Unk09B22D70 *);
extern Ent *func_09A87D08_lobby_task(Unk09B23820 *, u16);
extern s8 func_09A884C8_lobby_task(Unk09B23820 *, Ent *);
extern char *func_09A8A4B0_lobby_task(Unk09B23820 *, s32);
extern void func_09A8D878_lobby_task(Unk09B23820 *, Ent *);

#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)

/* Uses the locals tx and ty of the function */
#define draw(px, py, color, s)                                          \
    do {                                                                \
        tx = (px);                                                      \
        ty = (py);                                                      \
        func_0889198C(D_08A631A8, (s16)tx, (s16)ty, 1, color, s, 2, 2); \
    } while (0)

static inline u16 center(u16 x, s16 w, char *s) {
    return func_08853004(D_089CC438, s, (u16)x + w / 2, 0xE);
}

void func_09A8CA40_lobby_task(Unk09B23820 *self) {
    char buf[0x100];
    Unk09B04728 *p = D_09B04728_lobby_task;
    Unk09B04728 *q = D_09B047F8_lobby_task;
    Ent *ent = func_09A87D08_lobby_task(self, self->unk58);
    s32 lang = D_08A631A0->unkF7A574;
    s8 kind;
    u16 x;
    u16 tx;
    u16 ty;
    char *s;
    s32 i;

    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_0882DCA0(D_089CBBEC, D_09B04A00_lobby_task, D_09B04A02_lobby_task, D_09B04A04_lobby_task,
                  D_09B04A06_lobby_task, 0xFF);
    tx = D_09B04A08_lobby_task;
    ty = D_09B04A0A_lobby_task;
    func_08891474(D_08A631A8, (s16)tx, (s16)ty, D_09B04A20_lobby_task,
                  D_089CC438->unk4A0.unk69250);
    func_09A8D878_lobby_task(self, ent);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    if ((u8)func_0884FE80(D_089CC438, ent->id) == 1) {
        draw(p[5].unk0, p[5].unk2, 5, TXT(D_09B05050_lobby_task));
    }
    kind = func_09A884C8_lobby_task(self, ent);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    s = TXT(D_09B05228_lobby_task[kind]);
    x = p[2].unk0;
    if (kind == 4) {
        x = 300;
    } else if (kind == 5) {
        switch (lang) {
        case 2:
        case 3:
        case 4:
        case 5:
            x = 300;
            break;
        default:
            x = center(x, p[2].unk4, s);
            break;
        }
    } else {
        x = center(x, p[2].unk4, s);
    }
    draw(x, q[0].unk2, D_09B03EB8_lobby_task[kind], s);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    s = func_09A8A4B0_lobby_task(self, 0);
    x = p[2].unk0;
    draw(center(x, p[2].unk4, s), q[1].unk2, 0, s);
    if ((u8)func_09A7BFA8_lobby_task(D_09B22D70_lobby_task) == 0) {
        u8 page = self->unk60 + 1;
        u8 count = (self->unk8BA)[self->unk5A];

        sprintf(buf, D_09B04A28_lobby_task, TXT(D_09B04E08_lobby_task[page / 10]),
                      TXT(D_09B04E08_lobby_task[page % 10]), TXT(D_09B04E1E_lobby_task),
                      TXT(D_09B04E08_lobby_task[count / 10]), TXT(D_09B04E08_lobby_task[count % 10]));
        draw(p[1].unk0, p[1].unk2, 0, buf);
    }
    draw(p[11].unk0, p[11].unk2, 6, TXT(D_09B05172_lobby_task));
    switch (self->unk6A) {
    case 0:
        draw(p[6].unk0, p[6].unk2, 6, TXT(D_09B0515E_lobby_task));
        draw(p[7].unk0, p[7].unk2, 6, TXT(D_09B05160_lobby_task));
        draw(p[8].unk0, p[8].unk2, 6, TXT(D_09B05162_lobby_task));
        draw(p[9].unk0, p[9].unk2, 6, TXT(D_09B05164_lobby_task));
        draw(p[13].unk0, p[13].unk2, 6, TXT(D_09B05168_lobby_task));
        draw(p[10].unk0, p[10].unk2, 6, TXT(D_09B05166_lobby_task));
        draw(p[4].unk0, p[4].unk2, 6, TXT(D_09B05158_lobby_task));
        func_09A7BF18_lobby_task(D_09B22D70_lobby_task, ent->unk8, buf);
        strcat(buf, TXT(D_09B04DD4_lobby_task));
        draw(q[2].unk0, q[2].unk2, 0, buf);
        func_09A7BF18_lobby_task(D_09B22D70_lobby_task, ent->unk4, buf);
        strcat(buf, TXT(D_09B04DD4_lobby_task));
        draw(q[3].unk0, q[3].unk2, 0, buf);
        func_09A7BF18_lobby_task(D_09B22D70_lobby_task, ent->time / 60 / 30, buf);
        strcat(buf, TXT(D_09B04DE4_lobby_task));
        draw(q[4].unk0, q[4].unk2, 0, buf);
        draw(q[5].unk0, q[5].unk2, 0, func_0885151C(D_089CC438, D_089ACC04[ent->place]));
        func_08890E40(D_08A631A8, 0x10);
        draw(q[6].unk0, q[6].unk2, 0, func_09A8A4B0_lobby_task(self, 4));
        func_08890E40(D_08A631A8, 0xE);
        func_08890E40(D_08A631A8, 0x10);
        if (ent->target <= 21) {
            draw(q[7].unk0, q[7].unk2, 0, func_0885151C(D_089CC438, D_089ACC44[ent->target]));
        }
        func_08890E40(D_08A631A8, 0xE);
        break;
    case 1:
        draw(p[6].unk0, p[6].unk2, 6, TXT(D_09B05174_lobby_task));
        draw(p[7].unk0, p[7].unk2, 6, TXT(D_09B05176_lobby_task));
        draw(p[12].unk0, p[12].unk2, 6, TXT(D_09B05178_lobby_task));
        draw(p[4].unk0, p[4].unk2, 6, TXT(D_09B0515C_lobby_task));
        buf[0] = 0;
        if ((ent->id < 10000 || ent->id > 11999) && ent->rank >= 9) {
            strcat(buf, func_0885151C(D_089CC438, D_089AC57A));
            for (i = 8; i < ent->rank; i++) {
                strcat(buf, TXT(D_09B04E1C_lobby_task));
            }
        } else {
            for (i = 0; i < ent->rank; i++) {
                strcat(buf, TXT(D_09B04E1C_lobby_task));
            }
        }
        tx = q[8].unk0;
        ty = q[8].unk2;
        {
            s16 off[7] = {0, 0, 0, 0, 0, 6, 0};

            tx += off[D_08A631A0->unkF7A574];
            func_0889198C(D_08A631A8, (s16)tx, (s16)ty, 1, 0, buf, 2, 2);
        }
        func_08890E40(D_08A631A8, 0x10);
        draw(q[9].unk0, q[9].unk2, 0, func_09A8A4B0_lobby_task(self, 1));
        func_08890E40(D_08A631A8, 0xE);
        func_08890E40(D_08A631A8, 0x10);
        draw(q[10].unk0, q[10].unk2, 0, func_09A8A4B0_lobby_task(self, 2));
        func_08890E40(D_08A631A8, 0xE);
        break;
    case 2:
        draw(p[6].unk0, p[6].unk2, 6, TXT(D_09B0517A_lobby_task));
        draw(p[7].unk0, p[7].unk2, 6, TXT(D_09B0517C_lobby_task));
        draw(p[4].unk0, p[4].unk2, 6, TXT(D_09B0516A_lobby_task));
        draw(q[11].unk0, q[11].unk2, 0, func_09A8A4B0_lobby_task(self, 5));
        func_08890E40(D_08A631A8, 0x10);
        draw(q[12].unk0, q[12].unk2, 0, func_09A8A4B0_lobby_task(self, 3));
        func_08890E40(D_08A631A8, 0xE);
        break;
    }
}
