/* unit_09A88370: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88370_lobby_task.
 */

typedef signed char s8;
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Quest {
    s32 flags;   /* 0x00 */
    s32 fee;     /* 0x04 */
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 text;    /* 0x14 */
    u16 id;      /* 0x18 */
    s8 unk1A;
    s8 unk1B;
    s8 unk1C;
    u8 cond;     /* 0x1D */
    s8 unk1E;
    s8 unk1F;
    s32 unk20;
    u16 unk24;
    s16 unk26;
    s32 unk28;
    u16 unk2C;
    s16 unk2E;
} Quest;

typedef struct Board {
    char pad0[0x58];
    u16 questId;   /* 0x58 */
    u8 page;       /* 0x5A */
    char pad5B[5];
    s16 cursor;    /* 0x60 */
    char pad62[5];
    s8 step;       /* 0x67 */
    char pad68[2];
    s8 tab;        /* 0x6A */
    char pad6B[5];
    s32 *list;     /* 0x70 */
    char *base;    /* 0x74 */
    char *extra;   /* 0x78 */
    char pad7C[0x83E];
    u8 counts[8];  /* 0x8BA */
} Board;

typedef struct Slot {
    u8 used;
    char pad1[0x27];
} Slot; /* 0x28 */

typedef struct Store {
    char pad0[0x94C];
    Unk09A44C60_94C *data; /* 0x94C */
    char pad950[0x60];
    Slot slot[6];   /* 0x9B0 */
} Store;

extern Store *D_09A44C60;

Quest *func_09A88370_lobby_task(Board *o, u8 i) {
    char *p;
    Quest *q;

    if (*(u8 *)((char *)D_09A44C60 + i * 0x28 + 0x9B0) == 0) {
        return 0;
    }
    p = (char *)&D_09A44C60->data->unk142300[i];
    if (*(s32 *)p == 0) {
        return 0;
    }
    o->extra = p;
    q = (Quest *)(*(s32 *)p + (s32)p);
    if (q->flags & 0x1000000) {
        return 0;
    }
    return q;
}
