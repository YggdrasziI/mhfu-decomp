/* unit_088F2B0C: 0x088F2B0C-0x088F368C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * A page over ten slots of 0x1090 bytes at +0x188 (current one: +0xA729).
 * State (+0xD): 0 looks for the first slot whose low six bits of +0x10 are
 * all set, 1 shows it (delete / open the list / ask to erase), 2 is the list
 * of nine entries of func_088F368C, 3 a yes/no question (+0x25), 4 the
 * confirmation. The second half draws the state.
 */
#include "unk_cards.h"
#include "unk_text.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#define SLOT_FULL(a, i) ((*(u16 *)&(a)->unk188[i].unk10 & 0x3F) == 0x3F)

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05560_lobby_task[];

extern int sprintf(char *, char *, ...);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882DCA0(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern s32 func_088542EC(Unk089CC438 *, char *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_088912BC(Unk08A631A8 *, s16, s16, char *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088BA2E0(s32, s32, s32, s32);
extern void func_088BA664(s32, s32);
extern void func_088F383C(Unk09A5242C *, u16, Unk089CC438_4A58 *);
extern void func_088F6450(Unk09A5242C *, Unk089CC438_4A58 *, s32);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern void memset(void *, s32, s32);

static inline s32 count_full(Unk09A5242C *arg0) {
    Unk09A5242C_188 *slot = arg0->unk188;
    s32 n = 0;
    s32 i;

    for (i = 0; i < 10; i++, slot++) {
        if ((slot->unk10 & 0x3F) == 0x3F) {
            n++;
        }
    }
    return n;
}

static inline s32 count_used(void) {
    Unk089CC438_4A58 *p = (Unk089CC438_4A58 *)&D_089CC438->unk4A0.unk45B8;
    s32 n = 0;
    s32 i;

    for (i = 0; i < 0x60; i++, p++) {
        if (*(u16 *)p != 0) {
            n++;
        }
    }
    return n;
}

s32 func_088F2B0C(Unk09A5242C *arg0, u16 arg1) {
    Unk089CBBEC *temp;
    char *str;

    switch (arg0->unkD) {
    case 0:
        arg0->unkA729 = 0;
        while (!SLOT_FULL(arg0, arg0->unkA729)) {
            arg0->unkA729++;
        }
        func_08883988(D_08A62D8C, 3, 0x1B, 0, 0, 0, 0, 0, 0);
        arg0->unkD = 1;
        arg0->unk0 = 1;
    case 1:
        if (arg1 & 0x4000) {
            if (func_088542EC(D_089CC438, (char *)&arg0->unk188[arg0->unkA729].unk18) != 0) {
                memset(&arg0->unk188[arg0->unkA729], 0, sizeof(Unk09A5242C_188));
                if (count_full(arg0) > 0) {
                    while (!SLOT_FULL(arg0, arg0->unkA729)) {
                        arg0->unkA729++;
                    }
                } else {
                    D_09B22D70_lobby_task->unk0 = 0;
                    arg0->unkA728 = 0;
                    arg0->unk0 = 0;
                }
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            }
        } else if (arg1 & 0x8000) {
            arg0->unkD = 2;
            arg0->unkE = 0;
            arg0->unkA72C = 0;
            arg0->unk10 = 0;
            arg0->unk1E = 0;
            arg0->unkF = 0;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else if (arg1 & 0x2000) {
            arg0->unkD = 3;
            arg0->unk25 = 0;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 2:
        if (arg1 & 0x100) {
            arg0->unkE = arg0->unkE - 1;
            if (arg0->unkE < 0) {
                arg0->unkE = 8;
            }
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
            arg0->unk10 = 0;
            arg0->unk1E = 0;
            arg0->unkF = 0;
        } else if (arg1 & 0x200) {
            arg0->unkE = arg0->unkE + 1;
            if (arg0->unkE > 8) {
                arg0->unkE = 0;
            }
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
            arg0->unk10 = 0;
            arg0->unk1E = 0;
            arg0->unkF = 0;
        } else if (arg1 & 0x2000) {
            arg0->unkD = 1;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else {
            func_088F383C((Unk09A5242C *)arg0, arg1, &arg0->unk188[arg0->unkA729].unk18);
        }
        break;
    case 3:
        if (arg1 & 0x80) {
            if (arg0->unk25 == 0) {
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
            arg0->unk25 = 1;
        } else if (arg1 & 0x20) {
            if (arg0->unk25 == 1) {
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
            arg0->unk25 = 0;
        } else if ((arg1 & 0x4000) && arg0->unk25 != 0) {
            arg0->unkD = 4;
            memset(&arg0->unk188[arg0->unkA729], 0, sizeof(Unk09A5242C_188));
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else if (((arg1 & 0x4000) && arg0->unk25 == 0) || (arg1 & 0x2000)) {
            arg0->unkD = 1;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 4:
        if (arg1 & 0x4000) {
            arg0->unkD = 1;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            if (count_full(arg0) > 0) {
                while (!SLOT_FULL(arg0, arg0->unkA729)) {
                    arg0->unkA729++;
                }
            } else {
                D_09B22D70_lobby_task->unk0 = 0;
                arg0->unkA728 = 0;
                arg0->unk0 = 0;
                return arg1 & 8;
            }
        }
        break;
    }
    temp = D_089CBBEC;
    temp->unk534 = 0xD;
    func_08890E08(D_08A631A8, 4);
    func_08825DA8((Unk089CBBEC *)temp);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    switch (arg0->unkD) {
    case 1:
        func_0882DCA0(D_089CBBEC, 0x78, 0x4C, 0xF0, 0x80, 0xFF);
        func_08890DE8(D_08A631A8, 0x10, 0xE);
        func_088912BC(D_08A631A8, 0xD4, 0x68, (char *)arg0->unk188[arg0->unkA729].unk18.unk0);
        func_08890DE8(D_08A631A8, 0xE, 0xE);
        func_08827918(D_089CBBEC, 0xF0, 0x58, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[39]), 0xE, 0x10);
        str = func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[43]);
        sprintf(arg0->unk88, str, count_full(arg0));
        func_08827918(D_089CBBEC, 0xF0, 0x88, arg0->unk88, 0xE, 0x10);
        str = func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[44]);
        sprintf(arg0->unk88, str, 0x60 - count_used());
        func_08827918(D_089CBBEC, 0xF0, 0x98, arg0->unk88, 0xE, 0x10);
        func_0882A9DC(D_089CBBEC, 0x95, 0xA8, 0x33);
        func_0882A9DC(D_089CBBEC, 0xDB, 0xA8, 0x35);
        func_0882A9DC(D_089CBBEC, 0x121, 0xA8, 0x32);
        func_08891474(D_08A631A8, 0xA3, 0xAA, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[40]));
        func_08891474(D_08A631A8, 0xE9, 0xAA, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[25]));
        func_08891474(D_08A631A8, 0x12F, 0xAA, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[30]));
        break;
    case 2:
        func_088F6450((Unk09A5242C *)arg0, &arg0->unk188[arg0->unkA729].unk18, arg0->unkE);
        break;
    case 3:
        func_0882DCA0(D_089CBBEC, 0x78, 0x4C, 0xF0, 0x80, 0xFF);
        func_08827918(D_089CBBEC, 0xF0, 0x68, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[31]), 0xE, 0x10);
        func_088BA2E0(0xB8, 0xA8, arg0->unk25, 1);
        break;
    case 4:
        func_0882DCA0(D_089CBBEC, 0x78, 0x4C, 0xF0, 0x80, 0xFF);
        func_08827918(D_089CBBEC, 0xF0, 0x68, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[32]), 0xE, 0x10);
        func_088BA664(0x9C, 0xA8);
        break;
    }
    return arg1 & 8;
}
