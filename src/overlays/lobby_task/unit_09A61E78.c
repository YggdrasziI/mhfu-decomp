/* unit_09A61E78: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61E78_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
    u8 unk8[4];
    s16 tx;      /* 0x0C */
    s16 ty;      /* 0x0E */
    s16 step;    /* 0x10 */
    u8 unk12[0x16];
} Box;

typedef struct {
    u16 *name;   /* 0x00 */
    u16 *lines;  /* 0x04 */
    u8 unk8[2];
    u16 flag;    /* 0x0A */
    u8 unkC[4];
} Ent;

typedef struct {
    Ent *ent;
    s32 unk4;
} Tab;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Tab D_09B02BD0_lobby_task[];
extern char D_09B02C48_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern char *func_09A7B7C0_lobby_task(Unk09B22D70 *, u16);
extern void func_08896EB8(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_08892148(Unk08A631A8 *, s32, s32, s8, char *, ...);

void func_09A61E78_lobby_task(Unk09B22D70_12B10 *arg0) {
    Box box;
    Ent *e;

    e = &D_09B02BD0_lobby_task[arg0->unk8].ent[arg0->unkB];
    func_08896EB8(D_089CBBEC, &box, func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, *e->name),
                  *(u8 *)&arg0->unkE, *(u8 *)&arg0->unkF, 1);
    func_08892148(D_08A631A8, box.tx, box.ty, 0, D_09B02C48_lobby_task,
                  func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, e->lines[arg0->unkE]));
}
