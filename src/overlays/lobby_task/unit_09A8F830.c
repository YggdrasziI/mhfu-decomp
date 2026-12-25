/* unit_09A8F830: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F830_lobby_task.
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

extern char *func_0889CE10(Unk09A0B544 *, char *);
extern void memcpy(void *, void *, s32);

void func_09A8F830_lobby_task(Menu *o) {
    memcpy(o->info, func_0889CE10(D_09A0B544, o->addr) + 8, 0x42);
}
