/* unit_09A73660: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A73660_lobby_task.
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
#include "unk_ui.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

/* Scene state machine step (state at +0x1C): removes the marked entry of a
 * table, then sets the next step at +0x2C (pointer to member); draws the scene
 * itself while it runs.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

struct C {
    void func_09A747F0_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CC01C *D_089CC01C;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62C58 *D_08A62C58;
extern Unk09D19760 *D_09D19760;
extern Unk09CFB898 *D_09CFB898;
extern Unk09A4F060 *D_09A4F060;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_0884D7C8(Unk089CC01C *, s16, s32);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08882EA0(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern void func_08885530(Unk08A62D8C *, s32);
extern void func_0888571C(Unk08A62D8C *, s32, s32);
extern void func_08885870(Unk08A62D8C *, s32, s32);
extern s32 memcmp(void *, void *, s32);
extern void func_08812BD0(Unk089CBBE4 *);
extern void func_08813560(Unk089CBBE4 *, s32, UnkObj_A *, s8);
extern void func_08813DAC(Unk089CBBE4 *);
extern void func_08834304(Unk089CBBEC *);
extern void func_088571E8(Unk089CC438 *);
extern void func_088571F8(Unk089CC438 *, s8 *);
extern void func_088607F8(Unk08A62C58 *);
extern void func_088C3364(Unk09A4F060 *);
extern void func_088C33E8(Unk09A4F060 *);
extern void func_088C349C(Unk09A4F060 *);
extern void func_09C1AEC0(Unk09CFB898 *);
extern void func_09C1BBC8(Unk09CFB898 *, s32);
extern void func_09C1C030(Unk09CFB898 *);
extern u8 func_09C1C058(Unk09CFB898 *);
extern void func_09C1C0F0(Unk09CFB898 *, s32);
extern void func_09C2C0F8(Unk09D19760 *);
extern void func_09C2D2E0(Unk09D19760 *);
extern void func_09C2D418(Unk09D19760 *);
extern void func_09A6A560_lobby_task(Unk09B22D70_DA88 *);
extern void func_09A6C180_lobby_task(Unk09A0FDC4 *);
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

/* 1 when the entry is the one selected by the byte at +0x6992F. */
static inline u8 is_selected(Unk089CC438 *g, char *e) {
    if (g->unk4A0.unk69254.unk238 == 1 && *(s8 *)e != 0) {
        u8 b = g->unk4A0.unk69254.unk23B;

        if ((s8)b == -1) {
            return 0;
        }
        if (memcmp((char *)g + b * 0x70 + 0x6975C, e + 0x60, 0x10) == 0) {
            return 1;
        }
    }
    return 0;
}

extern "C" void func_09A73660_lobby_task(Unk09A0FDC4 *arg0) {
    u8 draw = 0;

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
            func_09C1C0F0(D_09CFB898, 6);
            func_09ADC250_lobby_task(D_09B23A98_lobby_task);
            D_089CC438->unk4A0.unk69254.unk0 = 4;
            func_09A6A560_lobby_task((Unk09B22D70_DA88 *)(&D_09B22D70_lobby_task->unkDA88));
            func_09C1AEC0(D_09CFB898);
            func_09ADBB50_lobby_task(D_09B23A98_lobby_task, D_089CC438->unk6AF0E);
            func_0884D790(D_089CC01C, 0x10, 0);
            func_08882F58(D_08A62D8C, 0);
            func_08882EA0(D_08A62D8C, 0, 0x19F1, 4, 0x7F);
            func_08813560(D_089CBBE4, 0x56, 0, 0);
            func_088C349C(D_09A4F060);
            D_09A4F060->unkA3E9 = 0;
            func_09C2C0F8(D_09D19760);
            func_08885530(D_08A62D8C, 0);
            func_0888571C(D_08A62D8C, 1, 0);
            STATE(arg0)++;
            draw = 1;
        }
        break;
    case 2:
        if (busy() == 0) {
            func_09C1C030(D_09CFB898);
            STATE(arg0)++;
        }
        draw = 1;
        break;
    case 3:
        if (func_09C1C058(D_09CFB898) == 1) {
            s32 n = 0;
            s32 i;

            for (i = 0; i < 5; i++) {
                if (D_089CC438->unk4A0.unk69254.unk8[i].unk0 == 4) {
                    n++;
                }
            }
            if (n > 0) {
                func_08882B58(D_08A62D8C, 0, 8);
                func_0884D790(D_089CC01C, 8, 1);
            } else {
                func_0884D7C8(D_089CC01C, 0x32, 1);
            }
            STATE(arg0)++;
        }
        draw = 1;
        break;
    case 4:
        if (busy() == 0) {
            u8 found = 0;
            s32 i;

            for (i = 0; i < 5; i++) {
                if (D_089CC438->unk4A0.unk69254.unk8[i].unk0 == 4) {
                    if (is_selected(D_089CC438, (char *)&D_089CC438->unk4A0.unk69254.unk8[i]) == 1) {
                        func_088571E8(D_089CC438);
                    }
                    func_088571F8(D_089CC438, (s8 *)&D_089CC438->unk4A0.unk69254.unk8[i]);
                    func_09C1BBC8(D_09CFB898, i);
                    found = 1;
                    break;
                }
            }
            func_08813DAC(D_089CBBE4);
            D_09A4F060->unk0->vfunc_24();
            D_09A4F060->unkA3E9 = 1;
            if (found == 1) {
                STATE(arg0) = 10;
                {
                    PMF pm = &C::func_09A747F0_lobby_task;
                
                    if (pm) {
                        *(PMF *)arg0->unk2C = pm;
                    }
                }
            } else {
                arg0->unk28 = 0x1E;
                STATE(arg0)++;
            }
        }
        draw = 1;
        break;
    case 5:
        if (--arg0->unk28 <= 0) {
            func_08882B58(D_08A62D8C, 1, 4);
            STATE(arg0) = 11;
            {
                PMF pm = &C::func_09A747F0_lobby_task;
            
                if (pm) {
                    *(PMF *)arg0->unk2C = pm;
                }
            }
        }
        draw = 1;
        break;
    }
    if (draw == 0) {
        func_09A6C180_lobby_task((Unk09A0FDC4 *)arg0);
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
        if (STATE(arg0) == 3) {
            func_08834304(D_089CBBEC);
        }
        D_09A4F060->unk0->unk4 &= ~2;
    }
}
