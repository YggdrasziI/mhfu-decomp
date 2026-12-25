/* unit_09C2B278: 0x09C2B278-0x09C2B730, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2B278_game_sub.
 */
#include "unk_village.h"
#include "unk_text.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09C2B278_game_sub: draws a text window (box, wrapped text, and an
 * optional pair of prompts). */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern u16 D_089AD050;
extern u16 D_089AC584;
extern u16 D_089AC586;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890E38(Unk08A631A8 *, s32);
extern void func_08832548(Unk089CBBEC *, s32);
extern void func_08832228(Unk089CBBEC *, u16, u16, u16, u16, u8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void memcpy(void *, void *, s32);
extern char *strchr(char *, s32);
extern void func_08890DFC(Unk08A631A8 *, s32, s16);
extern void func_08892004(Unk08A631A8 *, char *, ...);
extern char *func_0885151C(Unk089CC438 *, u16);
extern int strcpy(char *, char *);
extern s16 func_08853004(Unk089CC438 *, char *, s16, s16);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_0889134C(Unk08A631A8 *, char *, ...);
extern void func_08831F3C(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);

void func_09C2B278_game_sub(Unk09CFBC28 *p) {
    char buf[0x100];
    Unk089CBBEC *g;
    char *s;
    char *q;
    u16 y;
    u16 x;
    u16 x5;
    s32 sz;
    s16 ys;
    u32 sz4;
    s32 half;
    u16 w;
    u16 h;

    if (p->unk0 == 0) {
        return;
    }
    if (++p->unk8 >= 40) {
        p->unk8 = 0;
    }
    if (p->unk2 != 0) {
        if (p->unkA != 0) {
            p->unkA--;
        }
        if (p->unkA == 0) {
            p->unk0 = 0;
        }
    }
    g = D_089CBBEC;
    ((char *)g)[0x534] = 13;
    func_08890E08(D_08A631A8, 4);
    func_08825DA8((Unk089CBBEC *)g);
    func_08890E38(D_08A631A8, 0);
    if (p->unk1 != 0) {
        func_08832548(D_089CBBEC, 14);
    }
    func_08832228(D_089CBBEC, p->unkC, p->unkE, p->unk10, p->unk12, 0xFF);
    if (p->unk3 == 1 && p->unk8 > 20) {
        return;
    }
    if (((char *)p->unk14) == 0) {
        return;
    }
    func_08890DE8(D_08A631A8, p->unk6, p->unk6);
    y = p->unkE + p->unk7 / 2;
    s = ((char *)p->unk14);
    if (*s != 0) {
        do {
            memcpy(buf, s, 0x100);
            q = strchr(buf, 10);
            if (q != 0) {
                *q = 0;
                s = q + 1;
            }
            func_08890DFC(D_08A631A8, p->unk18, (s16)y);
            func_08892004(D_08A631A8, buf);
            if (q == 0) {
                break;
            }
            y += p->unk6;
        } while (*s != 0);
    }
    y += (u16)(p->unk6 * 2);
    switch (p->unk3) {
    case 2:
        if (p->unk5 == 0) {
            return;
        }
        if ((D_08A631A0->unkF7A554 & 0x20) == 0) {
            return;
        }
        strcpy(buf, func_0885151C(D_089CC438, D_089AD050));
        x = func_08853004(D_089CC438, buf, 0xF0, p->unk6);
        func_08890E38(D_08A631A8, 6);
        func_08890DFC(D_08A631A8, (s16)x, (s16)y);
        func_08892004(D_08A631A8, buf);
        return;
    case 3:
        if (p->unk5 == 0) {
            return;
        }
        strcpy(buf, func_0885151C(D_089CC438, D_089AC584));
        sz = p->unk6;
        x5 = 0xF0 - sz - sz * func_08890E48(D_08A631A8, buf) / 2;
        func_08890E38(D_08A631A8, p->unk4 ? 10 : 6);
        ys = (s16)y;
        func_08890DFC(D_08A631A8, (s16)x5, ys);
        func_0889134C(D_08A631A8, buf);
        if (p->unk4 == 0) {
            sz4 = p->unk6;
            half = sz4 >> 1;
            w = half * (func_08890E48(D_08A631A8, buf) + 2);
            h = (u8)sz4 + 4;
            func_08831F3C(D_089CBBEC, x5 - half, y - 2, w, h, 0, 0x80, 0);
        }
        strcpy(buf, func_0885151C(D_089CC438, D_089AC586));
        x = p->unk6 + 0xF0;
        func_08890E38(D_08A631A8, p->unk4 ? 6 : 10);
        func_08890DFC(D_08A631A8, (s16)x, ys);
        func_0889134C(D_08A631A8, buf);
        if (p->unk4 != 0) {
            sz4 = p->unk6;
            half = sz4 >> 1;
            w = half * (func_08890E48(D_08A631A8, buf) + 2);
            h = (u8)sz4 + 4;
            func_08831F3C(D_089CBBEC, x - half, y - 2, w, h, 0, 0x80, 0);
        }
        return;
    }
}
