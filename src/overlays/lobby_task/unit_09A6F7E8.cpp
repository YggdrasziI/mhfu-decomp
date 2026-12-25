/* unit_09A6F7E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6F7E8_lobby_task.
 * Owns the pointer to member at 0x09B03620 ({0, -1, func_09A71338_lobby_task}).
 */
#include "unk_task.h"
#include "unk_heap.h"
#include "unk_parts.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_save.h"

/* Leaves the network hall: waits for the loads and the network, then frees the buffers and the
 * other players. */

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
    void func_09A71338_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC01C *D_089CC01C;
extern V *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C60 *D_08A62C60;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B540 *D_09A0B540;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A44C60 *D_09A44C60;
extern Unk09A4F0C4 *D_09A4F0C4;
extern char *D_09CFBC28;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char *D_09B23690_lobby_task;

extern void func_08828884(Unk089CBBEC *);
extern void func_0884D754(Unk089CC01C *, s16, s8, s32);
extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_08852A60(Unk089CC438 *);
extern void func_088553DC(Unk089CC438 *);
extern void func_08870D30(Unk08A62C7C *);
extern void func_088906DC(Unk08A631A0 *);
extern void func_08898748(Unk09A0B540 *, s32);
extern s32 func_08898898(Unk09A0B540 *, s32);
extern void func_08898948(Unk09A0B544 *);
extern void func_088ADE7C(Unk09A1FDDC *);
extern s32 func_088ADEAC(Unk09A1FDDC *);
extern void func_088B871C(V *);
extern void func_088DB534(Unk09A4F0C4 *, u8);
extern void func_088DBA0C(Unk09A4F0C4 *, s32);
extern void func_088DBE70(Unk09A4F0C4 *, s32);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A7B7F0_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7C898_lobby_task(char *);
extern void func_09A7D3C0_lobby_task(char *);
extern void func_09AE8C40_lobby_task(char *);
extern void func_09C2B278(char *);
extern void func_09C2B998(char *);
extern void func_09C2B9A8(char *, u8);
}

#define STATE(p) (*(s32 *)((p) + 0x1C))

static inline s32 loading(void) {
    Unk09A44C60 *p = D_09A44C60;

    return (p->unk970 | p->unk971) != 0;
}

extern "C" void func_09A6F7E8_lobby_task(char *arg0) {
    u16 pad = func_0884FB6C(D_089CC438);
    s32 i;
    s32 off;

    switch (STATE(arg0)) {
    case 0:
        if (D_08A62C60->unk74 == 0 && !loading()) {
            func_0884D754(D_089CC01C, 1, 0, 0);
            STATE(arg0) = STATE(arg0) + 1;
        }
        break;
    case 1:
        func_08898948(D_09A0B544);
        func_088ADE7C(D_09A1FDDC);
        STATE(arg0) = STATE(arg0) + 1;
        break;
    case 2:
        if (func_088ADEAC(D_09A1FDDC) != 0) {
            func_09A7D3C0_lobby_task(D_09B23690_lobby_task);
            func_088B871C(D_089CC434);
            STATE(arg0) = STATE(arg0) + 1;
        }
        break;
    case 3:
        if (D_089CC434->vfunc_38() == 0) {
            func_09C2B9A8(D_09CFBC28, 1);
            STATE(arg0) = STATE(arg0) + 1;
        }
        break;
    case 4:
        if (pad & 0x4000) {
            func_09C2B998(D_09CFBC28);
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 6);
            func_08898748(D_09A0B540, 0x19);
            func_08870D30(D_08A62C7C);
            if (func_08898898(D_09A0B540, 0x17) != 0) {
                func_08898748(D_09A0B540, 0x17);
            }
            func_08870D30(D_08A62C7C);
            func_088553DC(D_089CC438);
            D_09B22D70_lobby_task->unk12D98 = 0;
            func_08828884(D_089CBBEC);
            func_09AE8C40_lobby_task(D_09B22D70_lobby_task->unkA888);
            STATE(arg0) = 0;
            func_088906DC(D_08A631A0);
            D_09B22D70_lobby_task->unk24 = 5;
            {
                PMF pm = &C::func_09A71338_lobby_task;

                if (pm) {
                    *(PMF *)(arg0 + 0x2C) = pm;
                }
            }
            func_09A7B7F0_lobby_task(D_09B22D70_lobby_task, 0xD, 0);
            for (i = 1, off = 0x8C; i < 6; i++, off += 0x8C) {
                *(u8 *)((char *)D_089CC438 + off + 0x30) = 0;
                func_088DB534(D_09A4F0C4, i);
                func_088DBE70(D_09A4F0C4, i);
                if (func_088DCEBC(D_09A4F0C4, i) != 0) {
                    func_088DBA0C(D_09A4F0C4, i);
                }
            }
            func_08852A60(D_089CC438);
            func_09A7C898_lobby_task(D_09B23690_lobby_task);
        }
        break;
    }
    func_09C2B278(D_09CFBC28);
}
