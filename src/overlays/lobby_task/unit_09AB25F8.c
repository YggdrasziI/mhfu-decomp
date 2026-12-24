/* unit_09AB25F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB25F8_lobby_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Menu {
    s32 unk0; /* 0x0 */
    s32 unk4;
    u8 unk8; /* 0x8 */
} Menu;

typedef struct Slot {
    u16 item[4];
} Slot;

typedef struct Ent10 {
    u16 item;
    char pad2[0xE];
} Ent10;

typedef struct EntC {
    u16 item;
    char pad2[0xA];
} EntC;

typedef struct Ent28 {
    u16 item;
    char pad2[0x26];
} Ent28;

/* Save data at +0x6A238. */
typedef struct Stock {
    char pad0[4];
    u8 unk4; /* 0x4, 1-based */
    u8 unk5; /* 0x5, 1-based */
    char pad6[2];
    Slot a[5];    /* 0x8 */
    Slot b[5];    /* 0x30 */
    Ent10 c[3];   /* 0x58 */
    EntC d[3];    /* 0x88 */
    char padAC[8];
    Ent28 e[1];   /* 0xB4 */
} Stock;

extern Unk089CC438 *D_089CC438;
extern char *D_089CBBEC;
extern char *D_08A62D90;
extern u16 D_089ACA8E;
extern Menu *D_09B22D70_lobby_task;
extern char *D_09A0FDC4;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(char *, s32, f32);
extern void func_08885E3C(char *, s16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(char *, char *);
extern void func_09A78AE8_lobby_task(char *);

/* Checks a stock entry at the key frame: message when it is empty, else opens its menu. */
void func_09AB25F8_lobby_task(UnkObj_A *o) {
    Stock *s = (Stock *)((char *)D_089CC438 + 0x6A238);
    s32 i = s->unk4 - 1;

    switch (o->unk1D5) {
    case 0:
        func_088D5C74(o, 0x739, -0xE, 0);
        o->unk1D7 = 0;
        o->unk1D5 += 1;
        break;
    case 1:
    default:
        if (func_08864348(o->unk80, 0, 90.0f)) {
            if (s->c[i].item == 0) {
                func_08885E3C(D_08A62D90, 0x18F9);
                func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA8E));
                o->unk1D7 = 1;
            }
        }
        if ((o->unkBC & 1) == 0) {
            if (o->unk1D7 == 0) {
                D_09B22D70_lobby_task->unk8 = 1;
                func_09A78AE8_lobby_task(D_09A0FDC4);
            } else {
                D_09B22D70_lobby_task->unk0 = 0;
                D_09B22D70_lobby_task->unk8 = 0;
            }
            func_09AAF0B0_lobby_task(o, 0, 10, 0);
        }
        break;
    }
}
