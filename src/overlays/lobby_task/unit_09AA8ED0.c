/* unit_09AA8ED0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA8ED0_lobby_task.
 */
#include "unk_empty.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Pos { s16 x, y, z; } Pos;

typedef struct Equip {
    u8 b0;
    u8 b1;
    u16 h2;
    u16 h4;
    Pos p6;
} Equip;

typedef struct Ent {
    char pad0[0xE];
    u16 hE;
} Ent;

typedef struct Obj {
    char pad0[0x8];
    char *text; /* 0x08 */
    char padC[0x4];
    Ent *list; /* 0x10 */
    char pad14[0x15];
    u8 b29;
    u8 b2A;
    char pad2B[0xB];
    u16 h36;
    char pad38[0x8];
    s32 cur; /* 0x40 */
    char pad44[0xE];
    Equip src; /* 0x52 */
    Equip dst; /* 0x5E */
} Obj;

extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04F16_lobby_task;
extern u16 D_09B04EC6_lobby_task;

extern void func_0885E9F8(Unk08A62C54 *, char *, s32);
extern s32 func_0885DD9C(Unk08A62C54 *, u8 *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

void func_09AA8ED0_lobby_task(Obj *o) {
    Ent *e = &o->list[o->cur];

    o->b29 = 5;
    o->h36 = 0;
    o->dst.b0 = o->src.b0;
    o->dst.b1 = o->src.b1;
    o->dst.h2 = o->src.h2;
    o->dst.h4 = o->src.h4;
    o->dst.p6 = o->src.p6;
    func_0885E9F8(D_08A62C54, (char *)&o->dst, e->hE);
    o->b2A = 0;
    o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F16_lobby_task);
    if ((u8)func_0885DD9C(D_08A62C54, (u8 *)&o->dst) == 0) {
        o->b2A = 1;
        o->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC6_lobby_task);
    }
}
