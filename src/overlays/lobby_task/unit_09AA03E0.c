/* unit_09AA03E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA03E0_lobby_task.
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
    char *name;
    char *text;
    s16 state;
    u16 kind;
    u16 id;
    u16 padE;
} Entry;

typedef struct {
    char *unk0;
    char *unk4;
    char *unk8;
    void *unkC;
    Entry *unk10;
    u16 *unk14;
    s32 unk18;
    char pad1C[4];
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    s8 unk28;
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
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    char pad50[0x1C];
    Entry unk6C[0x4ED];
} Menu;

typedef struct {
    u8 unk0;
    u8 kind;
    u16 id;
    u16 unk4[4];
} Rec; /* 0xC */

typedef struct {
    u16 kind;
    u16 id;
} Src;

typedef struct {
    u16 unk0;
    char pad2[0x16];
} UnkRec24;

extern UnkRec24 D_08959FCC[];
extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern u16 D_09B04E60_lobby_task[];
extern s8 D_09B078F0_lobby_task[][2];
extern s8 D_09B078F8_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void *memset(void *, int, unsigned int);
extern u16 func_088506A4(Unk089CC438 *);
extern char *func_0885C968(Unk08A62C54 *, u8, u16);
extern char *func_0885CB98(Unk08A62C54 *, u8, u16);
extern s32 func_0885CCD0(Unk08A62C54 *, s32);
extern s32 func_0885DC30(Unk08A62C54 *, Rec *);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern u8 func_09A800E0_lobby_task(Menu *, char *);
extern Src *func_09AA17F0_lobby_task(Menu *);
extern Src *func_09AA1880_lobby_task(Menu *);

/* Fills the list (+0x6C) with the equipment on sale. */
void func_09AA03E0_lobby_task(Unk09B23698 *arg0) {
    Menu *obj = (Menu *)arg0;
    Rec rec;
    Entry *e = obj->unk6C;
    Src *src;
    s32 i;
    s32 n = 0;
    s8 full;
    s32 m;
    s32 pages;

    memset(&rec, 0, sizeof(rec));
    memset(e, 0, sizeof(obj->unk6C));
    obj->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E60_lobby_task[obj->unk25]);
    if (obj->unk25 == 0) {
        obj->unk14 = (u16 *)func_09AA17F0_lobby_task(obj);
    } else {
        obj->unk14 = (u16 *)func_09AA1880_lobby_task(obj);
    }
    if (func_088506A4(D_089CC438) == 0xFFFF) {
        full = 1;
        func_09A7B178_lobby_task(D_09B22D70_lobby_task, 9);
    } else {
        full = 0;
    }
    src = (Src *)obj->unk14;
    for (i = 0; i < 0x4ED; i++, src++) {
        if (src->kind == 0xFFFF) {
            break;
        }
        rec.kind = src->kind;
        rec.id = src->id;
        if (obj->unk25 == 0) {
            if (obj->unk26 < 4) {
                if (rec.kind != 5) {
                    continue;
                }
                m = (s8)func_0885CCD0(D_08A62C54, D_08959FCC[rec.id].unk0);
                if (m != D_09B078F0_lobby_task[obj->unk26][0] && m != D_09B078F0_lobby_task[obj->unk26][1]) {
                    continue;
                }
            } else {
                if (rec.kind != 6) {
                    continue;
                }
            }
        } else {
            if (rec.kind != D_09B078F8_lobby_task[obj->unk26]) {
                continue;
            }
        }
        if ((1 << *(u8 *)(obj->unk0 + 0x4E0)) & (u8)func_0885DC30(D_08A62C54, &rec)) {
            e->text = func_0885C968(D_08A62C54, rec.kind, rec.id);
            e->name = func_0885CB98(D_08A62C54, rec.kind, rec.id);
            e->state = 0;
            e->kind = rec.kind;
            e->id = rec.id;
            if (func_09A800E0_lobby_task(obj, e->name) == 0 || full == 1) {
                e->state = 1;
            }
            n++;
            e++;
        }
    }
    obj->unk48 = n;
    pages = n / 8;
    if (n % 8 != 0) {
        pages++;
    }
    obj->unk34 = pages;
    obj->unk29 = 1;
}
