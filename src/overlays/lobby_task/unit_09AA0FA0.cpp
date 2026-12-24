/* unit_09AA0FA0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA0FA0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s16 v[3];
} Slots;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    Slots unk6;
} Rec;

typedef struct {
    s32 unk0;
    char pad4[4];
    s16 unk8;
    u16 unkA;
    u16 unkC;
    char padE[2];
} Entry;

typedef struct {
    char *unk0;
    char *unk4;
    char *unk8;
    void *unkC;
    Entry *unk10;
    char pad14[8];
    s32 unk1C;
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
    s8 unk2B;
    s8 unk2C;
    char pad2D[3];
    s8 unk30;
    char pad31[1];
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    char pad3E[2];
    s32 unk40;
    s32 unk44;
    char pad48[4];
    s32 unk4C;
    s8 unk50;
    char pad51[1];
    Rec unk52;
    Rec unk5E;
    char pad6A[0x9E1A - 0x6A];
    u8 unk9E1A;
} Menu;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04E60_lobby_task;
extern u16 D_09B04E62_lobby_task;

extern "C" {
extern u8 func_08826EF4(Unk089CBBEC *, char *, char *);
extern u8 func_088303E8(Unk089CBBEC *, char *, s32, char *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern u8 func_09AE8CF0_lobby_task(char *, char *, char *, s32);
extern void func_09AA16F8_lobby_task(Menu *, u8);
extern void func_09AA17C8_lobby_task(Menu *, u8, u16, u16);
}

/* Prepares the detail page +0x22 of the selected entry. */
extern "C" void func_09AA0FA0_lobby_task(Menu *arg0) {
    s32 idx = arg0->unk40;
    Entry *e = &arg0->unk10[idx];

    if (arg0->unk24 == 0) {
        func_09AA16F8_lobby_task(arg0, e->unkA);
        func_09AA17C8_lobby_task(arg0, e->unkA, e->unkC, 0);
        if (arg0->unk25 == 0) {
            switch (arg0->unk22) {
            case 0:
                arg0->unk4C &= ~0x10;
                arg0->unk36 = 0;
                arg0->unk38 = 0;
                arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E60_lobby_task);
                break;
            case 1:
                arg0->unk4C &= ~0x10;
                arg0->unk36 = 0;
                arg0->unk38 = (u8)func_088303E8(D_089CBBEC, (char *)&arg0->unk52, 0x10, (char *)&arg0->unk5E);
                arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E60_lobby_task);
                break;
            case 2:
                arg0->unk4C |= 0x10;
                arg0->unk36 = 0;
                arg0->unk38 = (u8)func_09AE8CF0_lobby_task(D_09B22D70_lobby_task->unkA888, arg0->unk0, (char *)&arg0->unk5E, 9);
                arg0->unk8 = 0;
                break;
            }
        } else {
            switch (arg0->unk22) {
            case 0:
                arg0->unk4C &= ~0x10;
                arg0->unk36 = 0;
                arg0->unk38 = 0;
                arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E62_lobby_task);
                break;
            case 1:
                arg0->unk4C &= ~0x10;
                arg0->unk36 = 0;
                arg0->unk38 = (u8)func_088303E8(D_089CBBEC, (char *)&arg0->unk52, 0x10, (char *)&arg0->unk5E);
                arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E62_lobby_task);
                break;
            case 2:
                arg0->unk4C |= 0x10;
                arg0->unk36 = 0;
                arg0->unk38 = (u8)func_09AE8CF0_lobby_task(D_09B22D70_lobby_task->unkA888, arg0->unk0, (char *)&arg0->unk5E, 9);
                if (!func_08826EF4(D_089CBBEC, arg0->unk0, (char *)&arg0->unk5E)) {
                    arg0->unk38 = 0;
                }
                arg0->unk8 = 0;
                break;
            }
        }
    } else {
        s32 off = idx * 0xC;

        arg0->unk5E = *(Rec *)((char *)D_089CC438 + off + 0x548);
        switch (arg0->unk22) {
        case 0:
            arg0->unk36 = 0;
            arg0->unk38 = 0;
            break;
        case 1:
            arg0->unk36 = 0;
            arg0->unk38 = (u8)func_088303E8(D_089CBBEC, (char *)&arg0->unk5E, 0, 0);
            break;
        }
    }
}
