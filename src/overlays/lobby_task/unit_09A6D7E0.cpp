/* unit_09A6D7E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6D7E0_lobby_task.
 * Owns 0x09B033E0-0x09B0341C (.data): four pointers to member, 16 bytes apart.
 */
#include "unk_task.h"
#include "unk_files.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Scene step (state at +0x1C): sets the players, the camera and the music of the
 * map up, then sets the next step at +0x2C (pointer to member).
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct C {
    void func_09A6DDD0_lobby_task();
    void func_09A730A8_lobby_task();
    void func_09A733B0_lobby_task();
    void func_09A77F68_lobby_task();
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

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC01C *D_089CC01C;
extern Mgr *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern char *D_09CFB798;
extern char *D_09CFB898;
extern char *D_09CFBBF0;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char *D_09B23A98_lobby_task;
extern void func_08812B1C(Unk089CBBE4 *);
extern void func_08816BE4(Unk089CBBEC *);
extern void func_08834548(Unk089CBBEC *);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_0888078C(Unk08A62D8C *, u16);
extern s32 func_088812B4(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);
extern void func_08882E24(Unk08A62D8C *, s32, s32, s32);
extern s32 func_08886048(Unk08A62D90 *);
extern s32 func_08886064(Unk08A62D90 *);
extern s32 func_0888606C(Unk08A62D90 *);
extern void func_08886074(Unk08A62D90 *, s32);
extern s32 func_0888607C(Unk08A62D90 *, s32);
extern void func_088B97A0(Mgr *);
extern void func_088DB0B0(Unk09A4F0C4 *, s32);
extern void func_088DB338(Unk09A4F0C4 *);
extern void func_088DB990(Unk09A4F0C4 *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_09C19580(char *, u16);
extern void func_09C1AEC0(char *);
extern u16 func_09C2A9E8(char *);
extern void func_09C9A010(char *);
extern void func_09A6DDD0_lobby_task(char *);
extern u8 func_09A794C8_lobby_task(char *);
extern void func_09A79520_lobby_task(char *);
extern void func_09A795C8_lobby_task(char *);
extern void func_09A796B0_lobby_task(char *);
extern void func_09ADBB50_lobby_task(char *, u16);

}

#define STATE(p) (*(s32 *)((p) + 0x1C))
#define MAP_ID(g) (*(u16 *)((g) + 0x6AF0E))
#define SET_NEXT(p, f) { PMF pm = &C::f; if (pm) { *(PMF *)((p) + 0x2C) = pm; } }

static inline char *slot1(Unk09A4F0D0 *t) {
    return (t->unk0[1].unk0 & 2) ? (char *)t->unk0[1].unk4 : 0;
}

static inline s32 flag_2(char *g) {
    return (*(u16 *)(g + 0x6A2E6) & 2) != 0;
}

static inline s32 is_not(s32 a, s32 b) {
    return a != b;
}

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

extern "C" void func_09A6D7E0_lobby_task(char *arg0) {
    char *d;

    switch (STATE(arg0)) {
    case 0:
        D_09A4F060->unk288 = MAP_ID((char *)D_089CC438);
        func_0888078C(D_08A62D8C, MAP_ID((char *)D_089CC438));
        if (MAP_ID((char *)D_089CC438) == 0xD) {
            func_09C1AEC0(D_09CFB898);
        }
        func_088DB990(D_09A4F0C4);
        func_088DB0B0(D_09A4F0C4, 0);
        d = slot1(D_09A4F0D0);
        if (d != 0) {
            *(char **)((char *)func_088DCEBC(D_09A4F0C4, 0) + 0x1AC) = d;
        }
        func_088DB338(D_09A4F0C4);
        D_09B22D70_lobby_task->unk1A = 0x14;
        D_09B22D70_lobby_task->unk0 = 0;
        D_09B22D70_lobby_task->unk8 = 0;
        func_09ADBB50_lobby_task(D_09B23A98_lobby_task, MAP_ID((char *)D_089CC438));
        func_08812B1C(D_089CBBE4);
        func_08816BE4(D_089CBBEC);
        func_08834548(D_089CBBEC);
        {
            Unk089CC01C *p = D_089CC01C;

            if (p->unk1C == 0) {
                p->unk1C = *(s32 *)((char *)p + 0x30);
            }
        }
        func_088B97A0(D_089CC434);
        *(s32 *)(arg0 + 0x20) = 0;
        if (MAP_ID((char *)D_089CC438) == 0xD) {
            if (D_089CC438->unk4A0.unk69254.unk0 == 3) {
                STATE(arg0) = 0;
                SET_NEXT(arg0, func_09A733B0_lobby_task);
                return;
            } else if (!is_not(D_089CC438->unk4A0.unk69254.unk0, 2)) {
                STATE(arg0) = 0;
                SET_NEXT(arg0, func_09A730A8_lobby_task);
                return;
            }
        } else if (MAP_ID((char *)D_089CC438) == 0x2E) {
            if (func_09C2A9E8(D_09CFBBF0) != 0) {
                if (!flag_2((char *)D_089CC438)) {
                    if ((u8)func_09C19580(D_09CFB798, 0x5F) == 1) {
                        func_088812B4(D_08A62D8C, 9, 0x1939, 0, 0);
                    }
                }
                STATE(arg0) = 0;
                SET_NEXT(arg0, func_09A77F68_lobby_task);
                return;
            }
        }
        if ((u8)func_0888607C(D_08A62D90, func_0888606C(D_08A62D90)) == 0) {
            if ((u8)func_0888607C(D_08A62D90, 0xFFFF) == 0) {
                s32 a = func_08886048(D_08A62D90);

                func_08882E24(D_08A62D8C, 0, a, func_08886064(D_08A62D90));
            }
            func_08886074(D_08A62D90, func_08886048(D_08A62D90));
        } else {
            func_08882C24(D_08A62D8C, 0, 0x10, func_08886064(D_08A62D90));
        }
        func_0884D790(D_089CC01C, 0x10, 0);
        func_09C9A010((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
        if (MAP_ID((char *)D_089CC438) == 0x8B) {
            if (func_09A794C8_lobby_task(arg0) == 1) {
                if (*(u8 *)(arg0 + 0x74) == 2) {
                    func_09A795C8_lobby_task(arg0);
                    break;
                }
            }
        } else if (MAP_ID((char *)D_089CC438) == 0x42) {
            if (func_09A794C8_lobby_task(arg0) == 1) {
                switch (*(u8 *)(arg0 + 0x74)) {
                case 1:
                    func_09A79520_lobby_task(arg0);
                    return;
                case 3:
                    func_09A796B0_lobby_task(arg0);
                    return;
                }
            }
        }
        STATE(arg0)++;
        break;
    case 1:
        func_09A6DDD0_lobby_task(arg0);
        if (busy() != 1) {
            D_09B22D70_lobby_task->unk8 = 0;
            STATE(arg0) = 0;
            SET_NEXT(arg0, func_09A6DDD0_lobby_task);
        }
        break;
    }
}
