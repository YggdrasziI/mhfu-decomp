/* unit_09AB22F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB22F8_lobby_task.
 */
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off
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
extern s32 *D_09CFBBF0;
extern char *D_089CBBEC;
extern char *D_08A62D90;
extern u16 D_089ACA8E;
extern Menu *D_09B22D70_lobby_task;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(char *, s32, f32);
extern s16 func_08831FF8(char *, UnkObj_A *, s32, s32, u8, s32);
extern void func_088D8900(UnkObj_A *);
extern void func_08885E3C(char *, s16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(char *, char *);

/* Takes the first item of a slot of the stock at the key frame, then goes back to idle. */
void func_09AB22F8_lobby_task(UnkObj_A *o) {
    Stock *s = (Stock *)((char *)D_089CC438 + 0x6A238);
    s32 i = *D_09CFBBF0;

    switch (o->unk1D5) {
    case 0:
        func_088D5C74(o, 0x587, 0, 0);
        o->unk1D5 += 1;
        o->unk94 = 2.2f;
        *(f32 *)((char *)o + 0xD4) = 2.2f;
        break;
    case 1:
    default:
        if (func_08864348(o->unk80, 0, 120.0f)) {
            if (s->a[i].item[0] != 0) {
                func_08831FF8(D_089CBBEC, o, s->a[i].item[0], *(s16 *)((char *)o + 0x64A), 3, 1);
                func_088D8900(o);
                s->a[i].item[0] = s->a[i].item[1];
                s->a[i].item[1] = s->a[i].item[2];
                s->a[i].item[2] = s->a[i].item[3];
                s->a[i].item[3] = 0;
            } else {
                func_08885E3C(D_08A62D90, 0x18F9);
                func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA8E));
            }
        }
        if ((o->unkBC & 1) == 0) {
            o->unk94 = 2.0f;
            *(f32 *)((char *)o + 0xD4) = 2.0f;
            D_09B22D70_lobby_task->unk0 = 0;
            func_09AAF0B0_lobby_task(o, 0, 4, 0);
        }
        break;
    }
}
