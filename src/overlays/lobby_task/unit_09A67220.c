/* unit_09A67220: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67220_lobby_task.
 */
#include "unk_lobby_parts.h"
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
extern void func_09A68210_lobby_task(Unk09B22D70_DAE0 *);

void func_09A67220_lobby_task(Unk09B22D70_DAE0 *arg0) {
    char buf[0x100];
    s32 price;
    char *p;
    char *name;
    u16 x;
    u16 y;

    if (arg0->unk3 == 0) {
        price = arg0->unk1C[arg0->unkC].unk0;
    } else {
        price = arg0->unk160[arg0->unkC].unk0 * arg0->unk7;
    }
    if (arg0->unk18 != 0) {
        strcpy(buf, arg0->unk18);
        p = strrchr(buf, '$');
        if (p != 0) {
            sprintf(p, D_09B02F68_lobby_task, price);
            strcat(buf, strrchr(arg0->unk18, '$') + 1);
        }
        func_0882FC50(D_089CBBEC, &D_09B02F50_lobby_task, buf, 0xFF);
        if (arg0->unk16 & 1) {
            name = func_0885151C(D_089CC438, D_089AC588[arg0->unk6]);
            x = func_08853064(D_089CC438, name, D_09B02F50_lobby_task + D_09B02F54_lobby_task - 8, 0xE);
            y = D_09B02F52_lobby_task + D_09B02F56_lobby_task - 0x16;
            func_088920A8(D_08A631A8, x, y, D_09B02EC8_lobby_task, name);
        }
    }
    if (arg0->unk1 == 8) {
        func_09A68210_lobby_task(arg0);
    }
}
