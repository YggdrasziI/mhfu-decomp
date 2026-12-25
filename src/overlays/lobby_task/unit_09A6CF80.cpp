/* unit_09A6CF80: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CF80_lobby_task.
 * Owns 0x09B033B0 and 0x09B033C0 (.data, 12 bytes each): pointers to member
 * {0, -1, func_09A6D540_lobby_task}; jump table 0x09B0E6F8 (12 words).
 */
#include "unk_pad.h"
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_files.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_game.h"

/* Scene step (state at +0x1C): loads the area of the current map id, then sets
 * the next step at +0x2C (pointer to member).
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct C {
    void func_09A6D540_lobby_task();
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

extern "C" {

extern Unk089CC01C *D_089CC01C;
extern Mgr *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C58 *D_08A62C58;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0D0 *D_09A4F0D0;
extern char *D_09B0FF88_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_08860A04(Unk08A62C58 *, u16);
extern u8 func_08881970(Unk08A62D8C *);
extern void func_08882F58(Unk08A62D8C *, s32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern s32 func_0888606C(Unk08A62D90 *);
extern s32 func_0888607C(Unk08A62D90 *, s32);
extern void func_08890144(Unk08A631A0 *, s32, s32);
extern s32 func_088901E0(Unk08A631A0 *, ...);
extern void func_088901F8(Unk08A631A0 *, u16, s32);
extern void func_088B96D8(Mgr *, s32, s32);
extern void func_088C349C(Unk09A4F060 *);
extern void func_088C6A3C(Unk09A4F060 *);
extern u16 func_088C6AF8(Unk09A4F060 *);
extern void func_088C6B84(Unk09A4F060 *);
extern void func_088C6DF8(Unk09A4F060 *, char *, s32);
extern void func_088CAB98(Unk09A4F060_0 *);
extern void func_088DDBD8(Unk09A4F0D0 *, s32, u16, s32);
extern s32 func_088DDF10(Unk09A4F0D0 *, s32);
extern s32 func_09A78B38_lobby_task(char *);
extern s32 func_09A78CE0_lobby_task(char *);
extern void func_09A78E80_lobby_task(char *);
extern void func_09A79198_lobby_task(char *, u16);
extern void func_09A79200_lobby_task(Unk08A62D90 *);
extern s32 func_09A7B1D0_lobby_task(Unk09B22D70 *, u16);
extern char *func_09A7B7D0_lobby_task(Unk09B22D70 *, s32);

}

#define STATE(p) (*(s32 *)((p) + 0x1C))
#define MAP_ID(g) (*(u16 *)((g) + 0x6AF0E))
#define SET_NEXT(p, f) { PMF pm = &C::f; if (pm) { *(PMF *)((p) + 0x2C) = pm; } }

static inline s32 online(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

extern "C" void func_09A6CF80_lobby_task(char *arg0) {
    char *e;
    u16 id;

    if (MAP_ID((char *)D_089CC438) == *(u16 *)(D_09B0FF88_lobby_task + 2)) {
        *(u16 *)(D_09B0FF88_lobby_task + 2) = 0xFFFF;
        func_088C6B84(D_09A4F060);
        SET_NEXT(arg0, func_09A6D540_lobby_task);
        return;
    }
    if (online()) {
        if (D_09A1FDDC->unkD != 0) {
            D_09A0B544->unk1AFC = 1;
        }
    }
    id = MAP_ID((char *)D_089CC438);
    e = 0;
    if (D_09B22D70_lobby_task->unk24 != -1) {
        e = func_09A7B7D0_lobby_task(D_09B22D70_lobby_task, D_09B22D70_lobby_task->unk24);
    }
    switch (STATE(arg0)) {
    case 0:
        if (e != 0 && (*(u8 *)(e + 2) & 2)) {
            Unk089CC01C *p = D_089CC01C;

            *(s32 *)((char *)p + 0x30) = p->unk1C;
            p->unk1C = 0;
            func_088B96D8(D_089CC434, 0, 0);
        }
        func_08890144(D_08A631A0, (u16)(MAP_ID((char *)D_089CC438) + 0x15A6), 4);
        D_08A62D8C->unk562466 = 0;
        STATE(arg0)++;
        break;
    case 1:
        if (func_088855C4(D_08A62D8C, 0, 0xF, 0xFF) != 0) {
            break;
        }
        if (func_088901E0(D_08A631A0) != 0) {
            break;
        }
        func_088901F8(D_08A631A0, (u16)(MAP_ID((char *)D_089CC438) + 0x15A6), 4);
        func_088C6A3C(D_09A4F060);
        if (e != 0 && (*(u8 *)(e + 2) & 8)) {
            STATE(arg0)++;
            break;
        }
        if (MAP_ID((char *)D_089CC438) == 0x2E) {
            func_088DDBD8(D_09A4F0D0, 0, func_088C6AF8(D_09A4F060), 0);
        } else {
            func_088DDBD8(D_09A4F0D0, 0, (u16)(MAP_ID((char *)D_089CC438) + 0x16B0), 0);
        }
        STATE(arg0)++;
        break;
    case 2: {
        s32 flag;

        if (func_088DDF10(D_09A4F0D0, 0) != 0) {
            break;
        }
        flag = 1;
        if (e != 0 && (*(u8 *)(e + 2) & 8)) {
            flag = 0;
        }
        func_088C6DF8(D_09A4F060, (D_09A4F0D0->unk0[0].unk0 & 2) ? (char *)D_09A4F0D0->unk0[0].unk4 : 0, flag);
        func_088CAB98(D_09A4F060->unk0);
        func_088C349C(D_09A4F060);
        D_09A4F060->unk0->vfunc_24();
        func_08860A04(D_08A62C58, id);
        STATE(arg0)++;
    }
    case 3:
        STATE(arg0)++;
    case 4:
        STATE(arg0)++;
    case 5:
        if ((u8)func_09A7B1D0_lobby_task(D_09B22D70_lobby_task, id) == 0) {
            break;
        }
        STATE(arg0)++;
    case 6:
        func_09A79200_lobby_task(D_08A62D90);
        if ((u8)func_0888607C(D_08A62D90, func_0888606C(D_08A62D90)) == 0) {
            if ((u16)func_0888606C(D_08A62D90) != 0xFFFF) {
                func_08882F58(D_08A62D8C, 0);
            }
        }
        STATE(arg0)++;
        break;
    case 7:
        if ((u8)func_09A78B38_lobby_task(arg0) == 0) {
            break;
        }
        STATE(arg0)++;
    case 8:
        if ((u8)func_09A78CE0_lobby_task(arg0) != 1) {
            break;
        }
        if (MAP_ID((char *)D_089CC438) == 0x2E || MAP_ID((char *)D_089CC438) == 0x11) {
            STATE(arg0)++;
        } else {
            func_09A79198_lobby_task(arg0, id);
            STATE(arg0) = 0xB;
        }
        break;
    case 9:
        func_09A78E80_lobby_task(arg0);
        STATE(arg0)++;
        break;
    case 10:
        if ((u8)func_08881970(D_08A62D8C) != 0) {
            break;
        }
        func_09A79198_lobby_task(arg0, id);
        STATE(arg0)++;
        break;
    case 11:
        if (D_089CC434->v38() != 0) {
            break;
        }
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A6D540_lobby_task);
        break;
    }
}
