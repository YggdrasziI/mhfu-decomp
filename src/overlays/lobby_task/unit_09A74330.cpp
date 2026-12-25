/* unit_09A74330: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A74330_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_pad.h"
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

/* Scene state machine step (state at +0x1C): waits for the fades, removes the
 * marked entries of two tables, then sets the next step at +0x2C (pointer to
 * member).
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

struct C {
    void func_09A747F0_lobby_task();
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
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62C58 *D_08A62C58;
extern s32 D_08A62C6C;
extern Unk09D19760 *D_09D19760;
extern Unk09CFB898 *D_09CFB898;
extern Unk09CFBBC8 *D_09CFBBC8;
extern Unk09A4F060 *D_09A4F060;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08882D20(Unk08A62D8C *, s32, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern void func_08885530(Unk08A62D8C *, s32);
extern void func_0888571C(Unk08A62D8C *, s32, s32);
extern void func_08885870(Unk08A62D8C *, s32, s32);
extern void *memset(void *, int, unsigned int);
extern void func_08812BD0(Unk089CBBE4 *);
extern void func_08813560(Unk089CBBE4 *, s32, UnkObj_A *, s8);
extern void func_08813DAC(Unk089CBBE4 *);
extern void func_088607F8(Unk08A62C58 *);
extern void func_088C32E8(Unk09A4F060 *);
extern void func_088C3324(Unk09A4F060 *);
extern void func_088C3364(Unk09A4F060 *);
extern void func_088C33E8(Unk09A4F060 *);
extern void func_09C1AEC0(Unk09CFB898 *);
extern void func_09C1BBC8(Unk09CFB898 *, s32);
extern void func_09C1C030(Unk09CFB898 *);
extern u8 func_09C1C058(Unk09CFB898 *);
extern void func_09C1C0F0(Unk09CFB898 *, s32);
extern int func_09C26678(Unk09CFBBC8 *);
extern void func_09C2D2E0(Unk09D19760 *);
extern void func_09C2D418(Unk09D19760 *);
extern void func_09A6A5A8_lobby_task(Unk09B22D70_DA88 *);
extern void func_09A6C180_lobby_task(Unk09A0FDC4 *);
extern u8 func_09A78500_lobby_task(Unk09A0FDC4 *);
extern void func_09A78508_lobby_task(Unk09A0FDC4 *);
extern void func_09A79A60_lobby_task(Unk09B22D70 *);
extern void func_09ADB208_lobby_task(char *);
extern s32 func_09ADB240_lobby_task(Unk09B23A98 *);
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

/* Clears entry idx of the 13-entry table and its side data. */
static inline void clear_entry(u8 idx) {
    memset((char *)D_089CC438 + idx * 0x70 + 0x69BEC, 0, 0x70);
    D_089CC438->unk4A0.unk69D00 &= (u16)~(1 << (u32)idx);
    {
        char *p = (char *)D_089CC438 + idx * 8;

        *(s32 *)(p + 0x6A1A8) = 0;
        *(s32 *)(p + 0x6A1AC) = 0;
    }
    func_09C26678(D_09CFBBC8);
}

extern "C" void func_09A74330_lobby_task(Unk09A0FDC4 *arg0) {
    if (D_08A62C6C & 1) {
        func_09A78508_lobby_task(arg0);
    }
    switch (STATE(arg0)) {
    case 0:
        *(s32 *)D_09B22D70_lobby_task = 0x27;
        D_09B22D70_lobby_task->unk8 = 1;
        func_0884D790(D_089CC01C, 8, 1);
        func_08882B58(D_08A62D8C, 0, 8);
        func_09C1C030(D_09CFB898);
        func_08885870(D_08A62D8C, 8, 0);
        STATE(arg0)++;
        break;
    case 1:
        if (busy() == 0) {
            func_09C1C0F0(D_09CFB898, 7);
            func_09ADC250_lobby_task(D_09B23A98_lobby_task);
            if (D_089CC438->unk4A0.unk69254.unk0 == 6) {
                func_09A6A5A8_lobby_task((Unk09B22D70_DA88 *)(&D_09B22D70_lobby_task->unkDA88));
            }
            func_09C1AEC0(D_09CFB898);
            func_09ADBB50_lobby_task(D_09B23A98_lobby_task, D_089CC438->unk6AF0E);
            func_0884D790(D_089CC01C, 0x10, 0);
            func_08813560(D_089CBBE4, 0x5F, 0, 0);
            func_08882D20(D_08A62D8C, 1, 0x19F5);
            STATE(arg0)++;
        }
        break;
    case 2:
        if (func_09C1C058(D_09CFB898) == 1 || func_09A78500_lobby_task(arg0) == 1) {
            func_08882F58(D_08A62D8C, 1);
            func_0884D790(D_089CC01C, 8, 1);
            STATE(arg0)++;
        }
        break;
    case 3:
        if (busy() == 0) {
            s32 i;
            u32 j;

            STATE(arg0) = 0;
            func_08885530(D_08A62D8C, 0);
            func_0888571C(D_08A62D8C, 1, 0);
            arg0->unk73 = 0;
            func_08813DAC(D_089CBBE4);
            for (i = 4; i >= 0; i--) {
                if (D_089CC438->unk4A0.unk69254.unk8[i].unk0 == 5) {
                    func_09C1BBC8(D_09CFB898, i);
                }
            }
            for (j = 0; j < 13; j++) {
                if (D_089CC438->unk4A0.unk6974C[j].unk0 & 0x20) {
                    clear_entry(j);
                }
            }
            func_09C26678(D_09CFBBC8);
            {
                PMF pm = &C::func_09A747F0_lobby_task;
            
                if (pm) {
                    *(PMF *)arg0->unk2C = pm;
                }
            }
        }
        break;
    }
    if (STATE(arg0) < 2) {
        func_09A6C180_lobby_task(arg0);
    } else {
        func_09ADB208_lobby_task((char *)D_09B23A98_lobby_task);
        func_09ADB240_lobby_task(D_09B23A98_lobby_task);
        func_09A79A60_lobby_task(D_09B22D70_lobby_task);
        func_08812BD0(D_089CBBE4);
        func_088607F8(D_08A62C58);
        func_09C2D2E0(D_09D19760);
        func_09C2D418(D_09D19760);
        func_088C33E8(D_09A4F060);
        func_088C3364(D_09A4F060);
        func_088C32E8(D_09A4F060);
        func_088C3324(D_09A4F060);
    }
}
