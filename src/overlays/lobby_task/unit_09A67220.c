/* unit_09A67220: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67220_lobby_task.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Draws the message window; a '$' in the text is replaced by the price. */

typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Box {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
} Box;

typedef struct Ent {
    s32 price;
    s32 unk4;
    s32 unk8;
    u16 id;
} Ent;

typedef struct Row {
    s32 price;
    s32 state;
    u16 idx;
} Row;

typedef struct Shop {
    s8 unk0;
    s8 step;
    s8 unk2;
    s8 kind;
    char pad4[2];
    s8 who;
    s8 count;
    char pad8[4];
    s32 sel;
    char pad10[6];
    s16 flags;
    char *msg;
    Row row[27];
    Ent ent[1];
} Shop;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089AC588[];
extern char D_09B02EC8_lobby_task[];
extern char D_09B02F68_lobby_task[];
extern u16 D_09B02F50_lobby_task;
extern u16 D_09B02F52_lobby_task;
extern u16 D_09B02F54_lobby_task;
extern u16 D_09B02F56_lobby_task;

extern int strcpy(char *, char *);
extern char *strrchr(char *, s32);
extern int sprintf(char *, char *, ...);
extern int strcat(char *, char *);
extern void func_0882FC50(Unk089CBBEC *, u16 *, char *, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern s16 func_08853064(Unk089CC438 *, char *, s16, s16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_09A68210_lobby_task(Shop *);

void func_09A67220_lobby_task(Shop *arg0) {
    char buf[0x100];
    s32 price;
    char *p;
    char *name;
    u16 x;
    u16 y;

    if (arg0->kind == 0) {
        price = arg0->row[arg0->sel].price;
    } else {
        price = arg0->ent[arg0->sel].price * arg0->count;
    }
    if (arg0->msg != 0) {
        strcpy(buf, arg0->msg);
        p = strrchr(buf, '$');
        if (p != 0) {
            sprintf(p, D_09B02F68_lobby_task, price);
            strcat(buf, strrchr(arg0->msg, '$') + 1);
        }
        func_0882FC50(D_089CBBEC, &D_09B02F50_lobby_task, buf, 0xFF);
        if (arg0->flags & 1) {
            name = func_0885151C(D_089CC438, D_089AC588[arg0->who]);
            x = func_08853064(D_089CC438, name, D_09B02F50_lobby_task + D_09B02F54_lobby_task - 8, 0xE);
            y = D_09B02F52_lobby_task + D_09B02F56_lobby_task - 0x16;
            func_088920A8(D_08A631A8, x, y, D_09B02EC8_lobby_task, name);
        }
    }
    if (arg0->step == 8) {
        func_09A68210_lobby_task(arg0);
    }
}
