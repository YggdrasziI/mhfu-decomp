/* unit_09A9FAC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9FAC8_lobby_task.
 */
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char *name;
    char *text;
    s16 state;
    u16 kind;
    u16 id;
    u16 padE;
} Entry;

typedef struct {
    char *unk0;
    char *unk4;
    char *unk8;
    void *unkC;
    Entry *unk10;
    u16 *unk14;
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
    s8 unk29;
    s8 unk2A;
    char pad2B[7];
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    char pad3E[2];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    char pad50[0x1C];
    Entry unk6C[0x4ED];
} Menu;

extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_09A7E758_lobby_task(Menu *);
extern void func_09A7FF78_lobby_task(Menu *);
extern void func_09A85428_lobby_task(Menu *);
extern void func_09A85A48_lobby_task(Menu *);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, char *);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern s32 func_09A9FC10_lobby_task(Menu *);

/* Top level steps of the menu (+0x20). */
void func_09A9FAC8_lobby_task(Menu *arg0) {
    switch (arg0->unk20) {
    case 0:
        func_09A7FF78_lobby_task(arg0);
        arg0->unk27 = 0;
        arg0->unk23 = 1;
        arg0->unk44 = 1;
        func_09A85428_lobby_task(arg0);
        func_09A95C08_lobby_task(D_09B22D70_lobby_task, arg0->unk4);
        arg0->unk20++;
        break;
    case 1:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            arg0->unk20++;
        }
        break;
    case 2:
        switch (func_09A9FC10_lobby_task(arg0)) {
        case 0:
        case 3:
            arg0->unk20++;
            func_09A9F840_lobby_task(D_09B22D70_lobby_task, 3, 0);
            break;
        }
        break;
    case 3:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            arg0->unk20++;
        }
        break;
    case 4:
        func_09A85A48_lobby_task(arg0);
        func_09A7E758_lobby_task(arg0);
        break;
    }
}
