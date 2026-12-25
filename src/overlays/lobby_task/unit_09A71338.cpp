/* unit_09A71338: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A71338_lobby_task.
 * Owns the pointer to member at 0x09B036D0 ({0, -1, func_09A6CF80_lobby_task}).
 * Owns the pointer to member at 0x09B036E0 ({0, -1, func_09A78518_lobby_task}).
 */
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

/* Leaves the current area: fades, waits for the pending loads, removes the other players, then
 * places the player in the next area. */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct V {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual s32 vfunc_38();
};

struct C {
    void func_09A6CF80_lobby_task();
    void func_09A78518_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern V *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760;
extern char *D_09B0FF88_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char *D_09B23690_lobby_task;
extern char *D_09B23A98_lobby_task;

extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern void func_08868678(Unk08A62C5C *, char *);
extern void func_088807CC(Unk08A62D8C *, u16);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_088854D0(Unk08A62D8C *, s32, s32, s32);
extern void func_088B871C(V *);
extern void func_088C349C(Unk09A4F060 *);
extern void func_088C6A90(Unk09A4F060 *);
extern void func_088C7064(Unk09A4F060 *);
extern void func_088DB534(Unk09A4F0C4 *, u8);
extern void func_088DBB5C(Unk09A4F0C4 *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088DDF50(Unk09A4F0D0 *, s32);
extern void func_09A639C0_lobby_task(char *);
extern void func_09A79200_lobby_task(Unk08A62D90 *);
extern void func_09A7B390_lobby_task(Unk09B22D70 *);
extern char *func_09A7B7D0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7C898_lobby_task(char *);
extern void func_09A7D3C0_lobby_task(char *);
extern void func_09AAEEA8_lobby_task(UnkObj_A *, s32, s32);
extern void func_09ADC250_lobby_task(char *);
extern void func_09C2C0F8(Unk09D19760 *);
}

#define STATE(p) (*(s32 *)((p) + 0x1C))

static inline s32 online(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

extern "C" void func_09A71338_lobby_task(char *arg0) {
    UnkObj_A *o;
    s32 i;
    s32 off;

    if (online() && D_09A1FDDC->unkD != 0) {
        D_09A0B544->unk1AFC = 1;
    }
    o = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    switch (STATE(arg0)) {
    case 0:
        func_088854D0(D_08A62D8C, 1, 10, 0);
        func_088807CC(D_08A62D8C, D_089CC438->unk6AF0E);
        func_08882B58(D_08A62D8C, 0, 4);
        *(s32 *)((char *)o + 0x10F8) &= ~1;
        func_08865ADC((UnkObj_A *)(char *)o, 0, 0, 0);
        func_09AAEEA8_lobby_task((UnkObj_A *)(char *)o, 0, 0);
        D_09B22D70_lobby_task->unk8 = 1;
        func_08868678(D_08A62C5C, (char *)o);
        func_088DDF50(D_09A4F0D0, 1);
        func_0884D790(D_089CC01C, 1, 1);
        STATE(arg0) = STATE(arg0) + 1;
        break;
    case 1:
        func_09A7D3C0_lobby_task(D_09B23690_lobby_task);
        func_088B871C(D_089CC434);
        STATE(arg0) = STATE(arg0) + 1;
        break;
    case 2:
        if (D_089CC434->vfunc_38() == 0) {
            STATE(arg0) = STATE(arg0) + 1;
        }
        break;
    case 3:
        for (i = 1, off = 0x8C; i < 6; i++, off += 0x8C) {
            *(u8 *)((char *)D_089CC438 + off + 0x30) = 0;
            func_088DB534(D_09A4F0C4, i);
        }
        func_09A7C898_lobby_task(D_09B23690_lobby_task);
        func_09ADC250_lobby_task(D_09B23A98_lobby_task);
        func_088DBB5C(D_09A4F0C4);
        func_09C2C0F8(D_09D19760);
        STATE(arg0) = STATE(arg0) + 1;
        break;
    case 4: {
        s32 id = D_09B22D70_lobby_task->unk24;

        if (id != -1) {
            char *e = func_09A7B7D0_lobby_task(D_09B22D70_lobby_task, id);

            *(u16 *)(arg0 + 0x3C) = *(u16 *)e;
            *(f32 *)(arg0 + 0x40) = *(f32 *)(e + 0x4);
            *(f32 *)(arg0 + 0x44) = *(f32 *)(e + 0x8);
            *(f32 *)(arg0 + 0x48) = *(f32 *)(e + 0xC);
            *(u16 *)(arg0 + 0x4C) = *(u16 *)(e + 0x10);
            func_09A639C0_lobby_task(D_09B0FF88_lobby_task);
            if (*(u16 *)(arg0 + 0x3C) != *(u16 *)(D_09B0FF88_lobby_task + 0x2)) {
                func_088C349C(D_09A4F060);
                func_088C7064(D_09A4F060);
                func_088C6A90(D_09A4F060);
                if (!(*(u8 *)(e + 0x2) & 8)) {
                    func_09A7B390_lobby_task(D_09B22D70_lobby_task);
                    func_088DDF50(D_09A4F0D0, 0);
                }
            }
            D_089CC438->unk6AF0E = *(u16 *)(arg0 + 0x3C);
            D_09A4F060->unk288 = D_089CC438->unk6AF0E;
            func_09A79200_lobby_task(D_08A62D90);
            STATE(arg0) = 0;
            {
                PMF pm = &C::func_09A6CF80_lobby_task;

                if (pm) {
                    *(PMF *)(arg0 + 0x2C) = pm;
                }
            }
        } else {
            STATE(arg0) = 0;
            {
                PMF pm = &C::func_09A78518_lobby_task;

                if (pm) {
                    *(PMF *)(arg0 + 0x2C) = pm;
                }
            }
        }
        break;
    }
    }
}
