/* unit_09AA84B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA84B8_lobby_task.
 */
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s32 price;  /* 0x00 */
    char *name; /* 0x04 */
    s16 state;  /* 0x08 */
    u16 unkA;   /* 0x0A */
    u16 id;     /* 0x0C */
    u16 unkE;   /* 0x0E */
} Entry; /* 0x10 */

typedef struct {
    s32 unk0;
    char pad4[4];
    char *text;  /* 0x08 */
    char padC[4];
    Entry *list; /* 0x10 */
    char pad14[8];
    s32 equip;   /* 0x1C */
    char pad20[2];
    s8 unk22;
    char pad23[2];
    s8 mode;     /* 0x25 */
    char pad26[3];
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
    s32 cur;     /* 0x40 */
    s32 unk44;
    s32 count;   /* 0x48 */
    s32 flags;   /* 0x4C */
    char pad50[2];
    Unk089CC438_4C0 unk52;
    Unk089CC438_4C0 unk5E;
    char pad6A[2];
    Entry ent[0x4ED];  /* 0x6C */
    Entry ent2[0x4ED]; /* 0x4F3C */
} Menu;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
extern u16 func_08853ABC(Unk089CC438 *, s32, u16, u16);
extern void func_0885E9F8(Unk08A62C54 *, Unk089CC438_4C0 *, s32);

void func_09AA84B8_lobby_task(Menu *o) {
    Entry *e = &o->list[o->cur];
    Unk089CC438_4C0 *q = &D_089CC438->unk4A0.unkA8[o->equip];

    func_08853ABC(D_089CC438, e->id, 1, 0xFFFF);
    func_09A7B178_lobby_task(D_09B22D70_lobby_task, 16);
    func_0885E9F8(D_08A62C54, q, e->unkE);
}
