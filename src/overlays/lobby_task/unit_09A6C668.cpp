/* unit_09A6C668: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C668_lobby_task.
 * Owns 0x09B033A0 (12 bytes of .data): pointer to member {0, -1, func_09A6CF80_lobby_task}.
 */
#include "unk_task.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* First step of the lobby scene (state at +0x1C): memory, start position, resources
 * and sounds, then sets the next step at +0x2C (pointer to member).
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct C {
    void func_09A6CF80_lobby_task();
};
typedef void (C::*PMF)();

struct Mgr {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual s32 v38();
};

typedef struct { f32 x, y, z; u16 w; u16 pad; } Pos;

typedef struct { u16 v; u16 pad[3]; } Ids;

typedef struct { u16 id; u16 pad; f32 f[4]; } Start;

typedef struct { f32 x, y, z, w; s32 pad; } StartPos;

extern "C" {

extern Unk089CC01C *D_089CC01C;
extern Mgr *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern char *D_09A5242C;
extern Pos D_09CE14C0[];
extern Pos D_09CE1950[];
extern char *D_09CE470C[][2];
extern char *D_09CFB798;
extern char *D_09CFB898;
extern Unk09D19760 *D_09D19760;
extern s32 D_09B031E0_lobby_task[];
extern Ids D_09B03380_lobby_task[];
extern Ids D_09B03382_lobby_task[];
extern Ids D_09B03384_lobby_task[];
extern Ids D_09B03386_lobby_task[];
extern Start D_09B040A8_lobby_task[];
extern StartPos D_09B040AC_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char *D_09B23690_lobby_task;
extern char *D_09B23A98_lobby_task;
extern void func_0884FAFC(Unk089CC438 *, s32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0885100C(Unk089CC438 *);
extern void func_088664F8(Unk08A62C5C *);
extern void func_0886678C(Unk08A62C5C *, s32 *);
extern void func_0886691C(Unk08A62C5C *, s32 *);
extern void func_08866AAC(Unk08A62C5C *, s32, s32);
extern void func_08866C04(Unk08A62C5C *, s32, s32);
extern void func_088698B8(Unk08A62C7C *);
extern s32 func_088808DC(Unk08A62D8C *, s32, s32, s32, s32);
extern u8 func_08881970(Unk08A62D8C *);
extern void func_088854C4(Unk08A62D8C *, s32, s32);
extern void func_0889942C(Unk09A0B544 *, char *);
extern void func_08899954(Unk09A0B544 *, char *, char *, s32);
extern void func_08899BB0(Unk09A0B544 *);
extern void func_088B96D8(Mgr *, s32, s32);
extern void func_088C31D0(Unk09A4F060 *);
extern void func_088DAFC8(Unk09A4F0C4 *);
extern s32 func_088DBEE0(Unk09A4F0C4 *);
extern s32 func_088DC16C(Unk09A4F0C4 *);
extern void func_088DDBD8(Unk09A4F0D0 *, s32, u16, s32);
extern s32 func_088DDF10(Unk09A4F0D0 *, s32);
extern void func_088EFFD8(char *);
extern s32 func_088FC4F4(char *);
extern void func_09C19340(char *);
extern void func_09C1E7A0(char *);
extern void func_09C1E820(char *);
extern void func_09C2BF00(Unk09D19760 *);
extern void func_09C34018(Unk09D19760 *, char *, s32);
extern u8 func_09A794C8_lobby_task(char *);
extern u8 func_09A7B3E0_lobby_task(Unk09B22D70 *);
extern u8 func_09A7B5A0_lobby_task(Unk09B22D70 *);
extern void func_09A7C898_lobby_task(char *);
extern void func_09ADB4B0_lobby_task(char *, u16);

}

#define STATE(p) (*(s32 *)((p) + 0x1C))
#define MAP_ID(g) (*(u16 *)((g) + 0x6AF0E))
#define SET_NEXT(p, f) { PMF pm = &C::f; if (pm) { *(PMF *)((p) + 0x2C) = pm; } }
#define COUNT(p) (*(s32 *)((p) + 0x28))
#define SLOT(i) ((D_09A4F0D0->unk0[(i)].unk0 & 2) ? (char *)D_09A4F0D0->unk0[(i)].unk4 : 0)

static inline s32 online(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

typedef struct { f32 v[4]; } F4;

static inline bool loading(Unk09A4F0D0 *t) {
    return func_088DDF10(t, 0xD) != 0 || func_088DDF10(t, 0xE) != 0 || func_088DDF10(t, 0xF) != 0;
}

static inline s32 net_flag(char *p, s32 k) {
    return (*(s32 *)(p + 0x12C0) & k) != 0;
}

extern "C" void func_09A6C668_lobby_task(char *arg0) {
    s32 start;

    switch (STATE(arg0)) {
    case 0:
        STATE(arg0) = 10;
    case 10:
        func_0885100C(D_089CC438);
        D_089CC438->unk6AF14 |= 1;
        func_088664F8(D_08A62C5C);
        func_09C2BF00(D_09D19760);
        if (D_08A62C5C->unk800A4 == 0) {
            func_08866AAC(D_08A62C5C, 0xA6000, 0x6A000);
            func_0886678C(D_08A62C5C, D_09B031E0_lobby_task);
        }
        func_08866C04(D_08A62C5C, 0, 0);
        func_0886691C(D_08A62C5C, D_09B031E0_lobby_task);
        func_088C31D0(D_09A4F060);
        func_088DAFC8(D_09A4F0C4);
        start = D_089CC438->unk6AF18;
        if (start == -1) {
            func_09C19340(D_09CFB798);
            if (func_0884FB38(D_089CC438, 0x32) == 1) {
                func_09C1E820(D_09CFB898);
                func_0884FAFC(D_089CC438, 0x32);
            }
            if (func_0884FB38(D_089CC438, 0xCD) == 1) {
                func_09C1E7A0(D_09CFB898);
                func_0884FAFC(D_089CC438, 0xCD);
            }
            if (func_09A794C8_lobby_task(arg0) == 1) {
                Pos *p;

                *(u16 *)(arg0 + 0x3C) = 0x42;
                p = (Pos *)(s32)D_09CE14C0;
                *(f32 *)(arg0 + 0x40) = p->x;
                *(f32 *)(arg0 + 0x44) = p->y;
                *(f32 *)(arg0 + 0x48) = p->z;
                *(u16 *)(arg0 + 0x4C) = p->w;
            } else {
                Pos *p;

                *(u16 *)(arg0 + 0x3C) = 0x8B;
                p = (Pos *)(s32)D_09CE1950;
                *(f32 *)(arg0 + 0x40) = p->x;
                *(f32 *)(arg0 + 0x44) = p->y;
                *(f32 *)(arg0 + 0x48) = p->z;
                *(u16 *)(arg0 + 0x4C) = p->w;
            }
        } else {
            if (D_089CC438->unk6AF19 == 1) {
                if (!online()) {
                    D_089CC438->unk30[1].unk0 = 0;
                    D_089CC438->unk30[2].unk0 = 0;
                    D_089CC438->unk30[3].unk0 = 0;
                    D_089CC438->unk30[4].unk0 = 0;
                    D_089CC438->unk30[5].unk0 = 0;
                    func_09A7C898_lobby_task(D_09B23690_lobby_task);
                }
            }
            *(u16 *)(arg0 + 0x3C) = D_09B040A8_lobby_task[start].id;
            *(F4 *)(arg0 + 0x40) = *(F4 *)&D_09B040AC_lobby_task[start];
            if (start == 4) {
                D_089CC438->unk6AF14 &= ~4;
                D_089CC438->unk6AF14 &= ~0x100;
            }
        }
        D_089CC438->unk6AF10 = 0;
        MAP_ID((char *)D_089CC438) = *(u16 *)(arg0 + 0x3C);
        {
            s32 area = D_089CC438->unk6AF10;
            Unk09A4F060 *w = D_09A4F060;

            w->unk284 = area;
            w->unk288 = *(u16 *)D_09CE470C[area][0];
        }
        D_09A4F060->unk288 = MAP_ID((char *)D_089CC438);
        {
            Unk089CC01C *p = D_089CC01C;

            p->unk30 = p->unk1C;
            p->unk1C = 0;
        }
        func_088B96D8(D_089CC434, 0, 0);
        if (online()) {
            func_08899954(D_09A0B544, (char *)&D_089CC438->unk4A0, (char *)D_089CC438 + 0x40, 0x7C);
            func_0889942C(D_09A0B544, arg0 + 0x50);
            STATE(arg0)++;
        } else {
            STATE(arg0) = 13;
        }
        break;
    case 11: {
        char *p = (char *)D_09A0B544;

        if (net_flag(p, 8)) {
            break;
        }
        func_08899BB0((Unk09A0B544 *)p);
        STATE(arg0)++;
        break;
    }
    case 12:
        if (net_flag((char *)D_09A0B544, 0x20)) {
            break;
        }
        STATE(arg0)++;
    case 13:
        func_088DDBD8(D_09A4F0D0, 7, 0x151A, 0);
        STATE(arg0)++;
    case 14:
        if (func_088DDF10(D_09A4F0D0, 7) != 0) {
            break;
        }
        *(char **)&D_09A4F0C4->unk40 = SLOT(7);
        STATE(arg0)++;
    case 15:
        if (D_08A62C5C->unk800A4 == 0) {
            if ((u8)func_088DBEE0(D_09A4F0C4) == 0) {
                break;
            }
        }
        STATE(arg0)++;
    case 16:
        if ((u8)func_088DC16C(D_09A4F0C4) == 0) {
            break;
        }
        func_09ADB4B0_lobby_task(D_09B23A98_lobby_task, MAP_ID((char *)D_089CC438));
        STATE(arg0)++;
    case 17:
        func_088DDBD8(D_09A4F0D0, 0xD, 0x17CB, 0);
        STATE(arg0)++;
    case 18:
        if (loading(D_09A4F0D0)) {
            break;
        }
        func_09C34018(D_09D19760, SLOT(13), 0);
        STATE(arg0)++;
    case 19:
        if (D_089CC434->v38() != 0) {
            break;
        }
        func_088EFFD8(D_09A5242C);
        *(s32 *)(D_09A5242C + 4) = 0;
        STATE(arg0)++;
    case 20:
        if (func_088FC4F4(D_09A5242C) == 0) {
            break;
        }
        STATE(arg0)++;
        break;
    case 21:
        if (!func_09A7B5A0_lobby_task(D_09B22D70_lobby_task)) {
            break;
        }
        STATE(arg0)++;
        break;
    case 22:
        if (!func_09A7B3E0_lobby_task(D_09B22D70_lobby_task)) {
            break;
        }
        COUNT(arg0) = 0;
        STATE(arg0)++;
        break;
    case 23:
        func_088854C4(D_08A62D8C, D_09B03380_lobby_task[COUNT(arg0)].v, 0);
        func_088808DC(D_08A62D8C, D_09B03380_lobby_task[COUNT(arg0)].v, D_09B03382_lobby_task[COUNT(arg0)].v,
                      D_09B03384_lobby_task[COUNT(arg0)].v, D_09B03386_lobby_task[COUNT(arg0)].v);
        STATE(arg0)++;
        break;
    case 24:
        if (func_08881970(D_08A62D8C) == 1) {
            break;
        }
        COUNT(arg0)++;
        if (D_09B03380_lobby_task[COUNT(arg0)].v == 0xFFFF) {
            COUNT(arg0) = 0;
            STATE(arg0)++;
        } else {
            STATE(arg0)--;
            break;
        }
    case 25:
        func_088698B8(D_08A62C7C);
        D_089CC438->unk10 = 0;
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A6CF80_lobby_task);
        break;
    }
}
