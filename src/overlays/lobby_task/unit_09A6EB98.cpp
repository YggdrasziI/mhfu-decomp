/* unit_09A6EB98: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6EB98_lobby_task.
 * Owns 0x09B035A0-0x09B035FC (.data): two vectors, then four pointers to member
 * {0, -1, func_09A6DDD0_lobby_task}, 16 bytes apart.
 */
#include "unk_shop.h"
#include "unk_task.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_game.h"

/* Scene step (state at +0x1C): event scenes with camera cuts and fades, then sets
 * the next step at +0x2C (pointer to member).
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09A0FDC4::*PMF)();

struct Actor {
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
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C(s32, s32, s32);
};

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23690 *D_09B23690_lobby_task;
extern Unk09B23698 *D_09B23698_lobby_task;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern void func_088134E8(Unk089CBBE4 *, f32 *, f32 *, f32 *, s32);
extern void func_08813558(Unk089CBBE4 *, s32);
extern void func_08813DAC(Unk089CBBE4 *);
extern s32 func_08813DD8(Unk089CBBE4 *);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_0884FAC4(Unk089CC438 *, s32);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);
extern void func_0888571C(Unk08A62D8C *, s32, s32);
extern void func_08885870(Unk08A62D8C *, s32, s32);
extern s32 func_08886064(Unk08A62D90 *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A7B7F0_lobby_task(Unk09B22D70 *, s32, s32);
extern s32 func_09A7C9A8_lobby_task(Unk09B23690 *);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09AA1438_lobby_task(Unk09B23698 *);
extern void func_09AA15E8_lobby_task(Unk09B23698 *);
extern UnkObj_A *func_09ADC438_lobby_task(Unk09B23A98 *, u8);

}

#define STATE(p) (p->unk1C)
#define SET_NEXT(p, f) { PMF pm = &Unk09A0FDC4::f; if (pm) { p->unk2C = pm; } }
#define TIMER(p) (p->unk28)

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

static inline void place(UnkObj_A *o, s32 motion, s32 angle) {
    ((Actor *)(char *)o)->v6C(0, motion, 0);
    o->unk200.x = 2340.0f;
    o->unk200.y = 0.0f;
    o->unk200.z = 640.0f;
    o->unk1F4 = *(u16 *)((char *)o + 0x320) = angle;
}

void Unk09A0FDC4::func_09A6EB98_lobby_task() {
    Unk088CE05C *o = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

    switch (STATE(this)) {
    case 0:
        this->func_09A6C180_lobby_task();
        place(o, 0x1D, 0xC001);
        {
            Vec eye = { 2172.0f, 126.0f, 906.0f, 0.0f };
            Vec at = { 2045.0f, 140.0f, 610.0f, 0.0f };
            f32 fov = 0.7679449f;

            func_088134E8(D_089CBBE4, &eye.x, &at.x, &fov, 1);
        }
        STATE(this)++;
        break;
    case 1:
        this->func_09A6C180_lobby_task();
        func_0884D790(D_089CC01C, 0x10, 0);
        STATE(this)++;
        break;
    case 2:
        this->func_09A6C180_lobby_task();
        if (busy() == 0) {
            TIMER(this) = 0x1E;
            STATE(this)++;
        }
        break;
    case 3:
        this->func_09A6C180_lobby_task();
        if (--TIMER(this) < 0) {
            UnkObj_A *npc = func_09ADC438_lobby_task(D_09B23A98_lobby_task, 8);

            if (npc == 0) {
                STATE(this) = 5;
                break;
            }
            func_09A95C08_lobby_task(D_09B22D70_lobby_task, npc);
            func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x56, 0);
            STATE(this)++;
        }
        break;
    case 4:
        this->func_09A6C180_lobby_task();
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            TIMER(this) = 0x1E;
            STATE(this)++;
        }
        break;
    case 5:
        this->func_09A6C180_lobby_task();
        if (--TIMER(this) < 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            STATE(this)++;
        }
        break;
    case 6:
        this->func_09A6C180_lobby_task();
        if (busy() == 0) {
            Unk089CC438 *g = D_089CC438;

            g->unk4A0.unk4020[1] = 0xFFFF;
            g->unk4A0.unk4020[2] = 0xFFFF;
            g->unk4A0.unk4020[3] = 0xFFFF;
            g->unk4A0.unk4020[4] = 0xFFFF;
            g->unk4A0.unk4020[5] = 0xFFFF;
            func_09AA1438_lobby_task(D_09B23698_lobby_task);
            STATE(this)++;
        }
        break;
    case 7:
        this->func_09A6C180_lobby_task();
        if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0) {
            func_09AA15E8_lobby_task(D_09B23698_lobby_task);
            func_08885870(D_08A62D8C, 0x78, 0);
            TIMER(this) = 0x3C;
            STATE(this)++;
        }
        break;
    case 8:
        this->func_09A6C180_lobby_task();
        if (--TIMER(this) < 0) {
            func_09A7B7F0_lobby_task(D_09B22D70_lobby_task, 3, 0);
            this->unk74 = 2;
            STATE(this) = 0;
            SET_NEXT(this, func_09A6DDD0_lobby_task);
        }
        break;
    case 10:
        func_0888571C(D_08A62D8C, 4, 0);
        TIMER(this) = 0x257;
        STATE(this)++;
    case 11:
        this->func_09A6C180_lobby_task();
        if (--TIMER(this) < 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            STATE(this)++;
        }
        break;
    case 12:
        this->func_09A6C180_lobby_task();
        if (busy() == 0) {
            func_09A7B7F0_lobby_task(D_09B22D70_lobby_task, 2, 0);
            this->unk74 = 3;
            STATE(this) = 0;
            SET_NEXT(this, func_09A6DDD0_lobby_task);
        }
        break;
    case 20:
    case 21:
        this->func_09A6C180_lobby_task();
        if (STATE(this) == 20) {
            place(o, 0x1C, 0xC001);
            STATE(this)++;
        }
        if (func_08813DD8(D_089CBBE4) != 1) {
            func_0884FAC4(D_089CC438, 2);
            STATE(this) = 0;
            SET_NEXT(this, func_09A6DDD0_lobby_task);
        }
        break;
    case 30:
        this->func_09A6C180_lobby_task();
        func_0884D790(D_089CC01C, 0x10, 1);
        STATE(this)++;
        break;
    case 31:
        this->func_09A6C180_lobby_task();
        if (busy() == 0) {
            func_08813558(D_089CBBE4, 0);
            STATE(this) = 6;
        }
        break;
    case 40:
        this->func_09A6C180_lobby_task();
        func_0884D790(D_089CC01C, 0x10, 1);
        func_08882B58(D_08A62D8C, 0, 0x10);
        STATE(this)++;
        break;
    case 41:
        this->func_09A6C180_lobby_task();
        if (busy() == 0) {
            func_08813DAC(D_089CBBE4);
            STATE(this) = 12;
        }
        break;
    case 50:
        this->func_09A6C180_lobby_task();
        func_0884D790(D_089CC01C, 0x10, 1);
        func_08882B58(D_08A62D8C, 0, 0x10);
        STATE(this)++;
        break;
    case 51:
        this->func_09A6C180_lobby_task();
        if (busy() == 0) {
            func_08813DAC(D_089CBBE4);
            place(o, 0, 0x4000);
            func_0884D790(D_089CC01C, 0x10, 0);
            func_08882C24(D_08A62D8C, 0, 0x10, func_08886064(D_08A62D90));
            STATE(this)++;
        }
        break;
    case 52:
        this->func_09A6C180_lobby_task();
        if (busy() == 0) {
            func_0884FAC4(D_089CC438, 2);
            D_09B22D70_lobby_task->unk8 = 0;
            D_09B22D70_lobby_task->unk0 = 0;
            this->unk73 = 0;
            STATE(this) = 0;
            SET_NEXT(this, func_09A6DDD0_lobby_task);
        }
        break;
    }
}
