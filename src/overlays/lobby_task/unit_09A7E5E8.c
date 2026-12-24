/* unit_09A7E5E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E5E8_lobby_task.
 */
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[8];
    s16 unk8;
    char padA[2];
    u16 unkC;
    char padE[2];
} Entry;

typedef struct {
    s32 unk0;
    char *unk4;
    char *unk8;
    char padC[4];
    Entry *unk10;
    char pad14[4];
    s32 unk18;
    char pad1C[4];
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    s8 unk28;
    char pad29[9];
    s16 unk32;
    u8 unk34;
    char pad35[7];
    s16 unk3C;
    char pad3E[2];
    s32 unk40;
    s32 unk44;
    char pad48[4];
    s32 unk4C;
} Menu;

extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_088D893C(s32);
extern void func_09A7E758_lobby_task(Menu *);
extern s32 func_09A7E7B8_lobby_task(Menu *);
extern void func_09A7FC50_lobby_task(Menu *);
extern void func_09A7FF78_lobby_task(Menu *);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, char *);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);

void func_09A7E5E8_lobby_task(Menu *arg0) {
    switch (arg0->unk20) {
    case 0:
        func_09A7FF78_lobby_task(arg0);
        arg0->unk27 = 3;
        arg0->unk23 = 0;
        func_09A7FC50_lobby_task(arg0);
        func_09A95C08_lobby_task(D_09B22D70_lobby_task, arg0->unk4);
        arg0->unk20++;
        break;
    case 1:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            arg0->unk20++;
        }
        break;
    case 2:
        switch (func_09A7E7B8_lobby_task(arg0)) {
        case 0:
        case 3:
            arg0->unk20++;
            if (*(u8 *)(arg0->unk4 + 0x480) == 4) {
                func_09A9F840_lobby_task(D_09B22D70_lobby_task, 13, 0);
            } else {
                func_09A9F840_lobby_task(D_09B22D70_lobby_task, 2, 0);
            }
            break;
        }
        break;
    case 3:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            arg0->unk20++;
        }
        break;
    case 4:
        func_088D893C(arg0->unk0);
        func_09A7E758_lobby_task(arg0);
        break;
    }
}
