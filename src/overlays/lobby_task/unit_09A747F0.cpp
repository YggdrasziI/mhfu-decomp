/* unit_09A747F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A747F0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_task.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* Scene state machine step (state at +0x1C): returns to the hall scene (camera,
 * music, fade), then sets the next step at +0x2C (pointer to member).
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

struct C {
    void func_09A6DDD0_lobby_task();
};
typedef void (C::*PMF)();

struct VObj {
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
    virtual char *v3C(u8);
    virtual s32 v40();
    virtual char *v44();
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CC01C *D_089CC01C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk09D19760 *D_09D19760;
extern Unk09CFB898 *D_09CFB898;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F060 *D_09A4F060;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_0884D7C8(Unk089CC01C *, s16, s32);
extern void func_08882BB8(Unk08A62D8C *, s32, s32);
extern void func_08882E24(Unk08A62D8C *, s32, u16, s32);
extern s32 func_08882F64(Unk08A62D8C *, s32);
extern u16 func_08886048(Unk08A62D90 *);
extern s32 func_08886064(Unk08A62D90 *);
extern void func_08886074(Unk08A62D90 *, u16);
extern void func_088C6B84(Unk09A4F060 *);
extern void func_088C6D2C(Unk09A4F060 *);
extern void func_09C1AEC0(Unk09CFB898 *);
extern void func_09C1C0F0(Unk09CFB898 *, s32);
extern void func_09C2C0F8(Unk09D19760 *);
extern void func_09C57BA0(char *, s32);
extern void func_09C9A010(char *);
extern void func_09A6C180_lobby_task(Unk09A0FDC4 *);
extern void func_09ADBB50_lobby_task(Unk09B23A98 *, u16);
extern void func_09ADC250_lobby_task(Unk09B23A98 *);
}

#define STATE(p) (p->unk1C)

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

/* Entries in state 1 go to state 3. */
static inline void reset_entries(void) {
    s32 i;

    for (i = 0; i < 5; i++) {
        s8 *e = (s8 *)&D_089CC438->unk4A0.unk69254.unk8[i];

        if (*e == 1) {
            *e = 3;
        }
    }
}

extern "C" void func_09A747F0_lobby_task(Unk09A0FDC4 *arg0) {
    switch (STATE(arg0)) {
    case 0:
        func_09C2C0F8(D_09D19760);
        func_09ADC250_lobby_task(D_09B23A98_lobby_task);
        reset_entries();
        D_089CC438->unk4A0.unk69254.unk0 = 1;
        func_09C1AEC0(D_09CFB898);
        func_09ADBB50_lobby_task(D_09B23A98_lobby_task, D_089CC438->unk6AF0E);
        if ((u8)func_08882F64(D_08A62D8C, 0) == 0) {
            func_08882E24(D_08A62D8C, 0, func_08886048(D_08A62D90), func_08886064(D_08A62D90));
            func_08886074(D_08A62D90, func_08886048(D_08A62D90));
        } else {
            func_08882BB8(D_08A62D8C, 0, 8);
        }
        func_09C57BA0((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28), 1);
        D_09CFB898->unk0 = 1;
        func_0884D790(D_089CC01C, 8, 0);
        STATE(arg0)++;
        break;
    case 1:
        if (busy() == 0) {
            D_09B22D70_lobby_task->unk8 = 0;
            func_09C1C0F0(D_09CFB898, 0);
            *(s32 *)D_09B22D70_lobby_task = 0;
            if (D_09CFB898->unk0 == 1) {
                func_09C9A010((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
            }
            func_088C6B84(D_09A4F060);
            func_088C6D2C(D_09A4F060);
            STATE(arg0) = 0;
            {
                PMF pm = &C::func_09A6DDD0_lobby_task;
            
                if (pm) {
                    *(PMF *)arg0->unk2C = pm;
                }
            }
        }
        break;
    case 10:
    case 11:
        func_09ADC250_lobby_task(D_09B23A98_lobby_task);
        reset_entries();
        D_089CC438->unk4A0.unk69254.unk0 = 1;
        func_09C1AEC0(D_09CFB898);
        func_09ADBB50_lobby_task(D_09B23A98_lobby_task, D_089CC438->unk6AF0E);
        func_08882E24(D_08A62D8C, 0, func_08886048(D_08A62D90), func_08886064(D_08A62D90));
        func_08886074(D_08A62D90, func_08886048(D_08A62D90));
        func_09C57BA0((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28), 1);
        if (STATE(arg0) == 10) {
            func_0884D790(D_089CC01C, 8, 0);
        } else {
            func_0884D7C8(D_089CC01C, 0x32, 0);
        }
        D_09CFB898->unk0 = 1;
        STATE(arg0) = 1;
        break;
    }
    func_09A6C180_lobby_task(arg0);
}
