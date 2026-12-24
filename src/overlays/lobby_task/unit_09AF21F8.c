/* unit_09AF21F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF21F8_lobby_task.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Draws the message window; a '$' in the text is replaced by the price. */

typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Ent {
    s32 price;
    char pad4[0x74];
} Ent;

typedef struct Menu {
    char pad0[6];
    s8 sel;
    char pad7;
    s8 who;
    char pad9[5];
    s16 flags;
    char *msg;
    Ent ent[5];
} Menu;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089AC588[];
extern char D_09B0D620_lobby_task[];
extern char D_09B0D6B8_lobby_task[];
extern u16 D_09B0D6A0_lobby_task;
extern u16 D_09B0D6A2_lobby_task;
extern u16 D_09B0D6A4_lobby_task;
extern u16 D_09B0D6A6_lobby_task;

extern int strcpy(char *, char *);
extern char *strrchr(char *, s32);
extern int sprintf(char *, char *, ...);
extern int strcat(char *, char *);
extern void func_0882FC50(Unk089CBBEC *, u16 *, char *, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern s16 func_08853064(Unk089CC438 *, char *, s16, s16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);

void func_09AF21F8_lobby_task(Menu *arg0) {
    char buf[0x100];
    s32 price;
    char *p;
    char *name;
    u16 x;
    u16 y;

    price = arg0->ent[arg0->sel].price;
    if (arg0->msg != 0) {
        strcpy(buf, arg0->msg);
        p = strrchr(buf, '$');
        if (p != 0) {
            sprintf(p, D_09B0D6B8_lobby_task, price);
            strcat(buf, strrchr(arg0->msg, '$') + 1);
        }
        func_0882FC50(D_089CBBEC, &D_09B0D6A0_lobby_task, buf, 0xFF);
        if (arg0->flags & 1) {
            name = func_0885151C(D_089CC438, D_089AC588[arg0->who]);
            x = func_08853064(D_089CC438, name, D_09B0D6A0_lobby_task + D_09B0D6A4_lobby_task - 8, 0xE);
            y = D_09B0D6A2_lobby_task + D_09B0D6A6_lobby_task - 0x16;
            func_088920A8(D_08A631A8, x, y, D_09B0D620_lobby_task, name);
        }
    }
}
