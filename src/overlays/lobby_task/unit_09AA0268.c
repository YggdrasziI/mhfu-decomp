/* unit_09AA0268: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA0268_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 unk0;
    u8 kind;
    u16 id;
    u16 unk4[4];
} Rec; /* 0xC */

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04E6A_lobby_task;

extern void *memset(void *, int, unsigned int);
extern s32 func_08850704(char *, s32);
extern u8 func_08850C9C(Unk089CC438 *, s32);
extern s16 func_08850E58(Unk089CC438 *);
extern s16 func_08850EC4(Unk089CC438 *);
extern char *func_0885C968(Unk08A62C54 *, u8, u16);
extern char *func_0885DD38(Unk08A62C54 *, Rec *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

/* Fills the list (+0x6C) with the equipment of the box. */
void func_09AA0268_lobby_task(Unk09B23698 *arg0, s32 arg1) {
    s16 n = func_08850EC4(D_089CC438);
    s32 i;
    Unk09B23698_6C *e = arg0->unk6C;
    Rec *rec = (Rec *)D_089CC438->unk4A0.unkA8;

    arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E6A_lobby_task);
    if (arg1 == 0) {
        arg0->unk3A = 0;
        arg0->unk3C = 0;
        arg0->unk32 = 0;
    }
    memset(arg0->unk6C, 0, sizeof(arg0->unk6C));
    for (i = 0; i < n; i++, rec++, e++) {
        if ((u8)func_08850704((char *)D_089CC438, i) == 1) {
            e->unk8 = 2;
            e->unkA = 0;
            e->unkC = 0;
        } else {
            e->unk4 = func_0885C968(D_08A62C54, rec->kind, rec->id);
            e->unk0 = (s32)func_0885DD38(D_08A62C54, rec);
            if ((u8)func_08850C9C(D_089CC438, i) == 1) {
                e->unk8 = 1;
            } else {
                e->unk8 = 0;
            }
            e->unkA = rec->kind;
            e->unkC = rec->id;
        }
    }
    arg0->unk48 = n;
    arg0->unk34 = func_08850E58(D_089CC438);
    arg0->unk29 = 4;
    arg0->unk4C |= 4;
}
