/* unit_09A88AD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88AD0_lobby_task.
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

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFBC28 *D_09CFBC28;
extern Unk09A0B544 *D_09A0B544;

extern void func_0884FBA4(Unk089CC438 *, s32);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern Quest *func_09A87D08_lobby_task(Board *, u16);

s32 func_09A88AD0_lobby_task(Board *o, u16 id) {
    Quest *q;

    q = func_09A87D08_lobby_task(o, id);
    if (D_089CC438->unk4A0.unk69250 < q->fee) {
        return 1;
    }
    D_089CC438->unk47C = q->fee;
    func_0884FBA4(D_089CC438, -q->fee);
    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 8);
    return 0;
}
