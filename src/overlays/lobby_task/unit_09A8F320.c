/* unit_09A8F320: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F320_lobby_task.
 */
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Addr {
    s8 b[6];
    u8 b6;
    u8 b7;
} Addr;

typedef struct Room {
    s32 id;       /* 0x00 */
    u8 unk4;
    u8 unk5;
    u8 count;     /* 0x06 */
    u8 max;       /* 0x07 */
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    u8 unk10;
    char pad11[2];
    u8 valid;     /* 0x13 */
    Addr addr;    /* 0x14 */
} Room; /* 0x1C */

typedef struct Menu {
    s8 unk0;
    s8 step;      /* 0x01 */
    s8 cursor;    /* 0x02 */
    s8 count;     /* 0x03 */
    u16 roomId;   /* 0x04 */
    char pad6;
    s8 tab;       /* 0x07 */
    char pad8;
    s8 unk9;
    u16 result;   /* 0x0A */
    char padC[0x10];
    char *addr;   /* 0x1C */
    Room room[4]; /* 0x20 */
    char pad90[0x12];
    char info[0x42]; /* 0xA2 */
    char text[0x40]; /* 0xE4 */
} Menu;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFBC28 *D_09CFBC28;
extern Unk09A0B544 *D_09A0B544;
extern u16 D_09B052D8_lobby_task;
extern u16 D_09B052DA_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);

static inline u8 busy(void) {
    return D_09A0B544->unk12C0 != 0;
}

static inline u8 found(void) {
    return D_09A0B544->unk1AF4 != 0;
}

s32 func_09A8F320_lobby_task(Menu *o) {
    switch (o->step) {
    case 0:
        o->step++;
    case 1:
        if (busy()) {
            break;
        }
        if ((found() ^ 1) != 0) {
            func_09C2B730(D_09CFBC28, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052DA_lobby_task), 0x12);
            o->step = 0;
            o->unk9 = 1;
            return 1;
        }
        o->step = 0;
        return 0;
    case 10:
        o->step++;
    case 11:
        switch (D_09A0B544->unk1B00.unk20) {
        case 0:
            o->result = o->roomId;
            o->step = 0;
            return 0;
        case 2:
            o->result = 0xFFFF;
            func_09C2B730(D_09CFBC28, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052D8_lobby_task), 0x12);
            o->step = 0;
            o->unk9 = 1;
            return 1;
        case 3:
            o->result = 0xFFFF;
            func_09C2B730(D_09CFBC28, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052DA_lobby_task), 0x12);
            o->step = 0;
            o->unk9 = 1;
            return 1;
        }
        break;
    }
    return 2;
}
