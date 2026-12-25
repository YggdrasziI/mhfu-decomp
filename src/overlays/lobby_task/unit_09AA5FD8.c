/* unit_09AA5FD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA5FD8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct { char unk0[0xC]; s32 kind; char unk10[8]; s32 id; char unk1C[0x6C]; } Record;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04EC0_lobby_task;
extern u16 D_09B04EC4_lobby_task;
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s32 func_0885C83C(Unk08A62C54 *, u8, u16);
extern void func_088588BC(Unk089CC438 *, Record *, s16, u16);
extern void func_08858904(char *, Record *);
extern void func_08858E48(Unk089CC438 *, Unk089CC438_4C0 *);
extern u8 func_08850C9C(Unk089CC438 *, s32);
extern s32 func_08851F94(Unk089CC438 *, char *);
extern s32 func_08851EC8(Unk089CC438 *, u8, u16);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09AA16F8_lobby_task(Unk09B23698 *, u8);
extern s32 func_09AA5D20_lobby_task(Unk09B23698 *, u8, u16);
extern void func_09AA6410_lobby_task(Unk09B23698 *);
extern s32 func_09AA6520_lobby_task(Unk09B23698 *, u16);
extern u8 func_09AA6678_lobby_task(Unk09B23698 *, u8, u16);
extern void func_09AA69C8_lobby_task(Unk09B23698 *);

s32 func_09AA5FD8_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];
    u8 kind = e->unkA;
    u16 id = e->unkC;
    u8 ok;
    s32 a;
    s32 b;

    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0x10);
    if (o->unk25 == 1) {
        if (kind == 5 || kind == 6) {
            if (kind == 6) {
                ok = func_09AA6678_lobby_task(o, kind, id);
            }
            if (kind == 5 || ok == 0) {
                if ((u8)func_0885C83C(D_08A62C54, kind, id) >= 4) {
                    Record rec;

                    func_088588BC(D_089CC438, &rec, 6, 0);
                    rec.kind = e->unkA;
                    rec.id = e->unkC;
                    func_08858904((char *)D_089CC438, &rec);
                }
            }
        }
        o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC0_lobby_task);
        func_09AA16F8_lobby_task(o, kind);
        func_09AA69C8_lobby_task(o);
        if ((u8)func_08850C9C(D_089CC438, o->unk1C) == 1) {
            if (kind == 5 || kind == 6) {
                a = func_08851F94(D_089CC438, (char *)o->unk0 + 0x4E8);
                func_09AA5D20_lobby_task(o, kind, id);
                b = func_08851EC8(D_089CC438, kind, id);
            } else {
                func_09AA5D20_lobby_task(o, kind, id);
                a = 0;
                b = 0;
            }
            if (b != a) {
                return 2;
            }
            return 1;
        }
        if (o->unk2A == 2) {
            return 3;
        }
        if (kind == 5 || kind == 6) {
            if (D_089CC438->unk4A0.unk20[0].unk1 != kind) {
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC4_lobby_task);
            }
        }
    } else {
        if (o->unk2A == 2) {
            if (kind == 5 || kind == 6) {
                if ((u8)func_0885C83C(D_08A62C54, kind, id) >= 4) {
                    Record rec;

                    func_088588BC(D_089CC438, &rec, 6, 0);
                    rec.kind = e->unkA;
                    rec.id = e->unkC;
                    func_08858904((char *)D_089CC438, &rec);
                }
                {
                    Unk089CC438_4C0 eq;

                    eq.unk1 = e->unkA;
                    eq.unk2 = e->unkC;
                    func_08858E48(D_089CC438, &eq);
                }
            }
            return 3;
        }
        o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC0_lobby_task);
        if (kind == 5 || kind == 6) {
            if ((u8)func_09AA6520_lobby_task(o, id) == 1) {
                func_09AA6410_lobby_task(o);
            }
            if ((u8)func_0885C83C(D_08A62C54, e->unkA, e->unkC) >= 4) {
                Record rec;

                func_088588BC(D_089CC438, &rec, 6, 0);
                rec.kind = e->unkA;
                rec.id = e->unkC;
                func_08858904((char *)D_089CC438, &rec);
            }
            {
                Unk089CC438_4C0 eq;

                eq.unk1 = e->unkA;
                eq.unk2 = e->unkC;
                func_08858E48(D_089CC438, &eq);
            }
            if (D_089CC438->unk4A0.unk20[0].unk1 != kind) {
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC4_lobby_task);
            }
        }
    }
    return 0;
}
