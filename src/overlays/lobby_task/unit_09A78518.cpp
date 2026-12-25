/* unit_09A78518: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78518_lobby_task.
 */
#include "unk_shop.h"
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
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern char *D_09A5242C;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23690 *D_09B23690_lobby_task;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern Unk09D19760 *D_09D19760;

extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_088665A8(Unk08A62C5C *);
extern void func_08866864(Unk08A62C5C *);
extern void func_088669F4(Unk08A62C5C *);
extern void func_08866CB8(Unk08A62C5C *);
extern void func_08866D40(Unk08A62C5C *);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern void func_08885530(Unk08A62D8C *, s32);
extern void func_088906DC(Unk08A631A0 *);
extern void func_08898948(Unk09A0B544 *);
extern void func_08899938(Unk09A0B544 *);
extern void func_08899B94(Unk09A0B544 *);
extern void func_088ADE7C(Unk09A1FDDC *);
extern s32 func_088ADEAC(Unk09A1FDDC *);
extern void func_088C3290(Unk09A4F060 *);
extern void func_088C349C(Unk09A4F060 *);
extern void func_088C6A90(Unk09A4F060 *);
extern void func_088C7064(Unk09A4F060 *);
extern void func_088DB4D4(Unk09A4F0C4 *);
extern void func_088DBB5C(Unk09A4F0C4 *);
extern void func_088DDF50(Unk09A4F0D0 *, s32);
extern void func_088F0018(char *);
extern void func_088FC5F8(char *);
extern void func_09A6C180_lobby_task(char *);
extern void func_09A79338_lobby_task(char *);
extern void func_09A7B390_lobby_task(Unk09B22D70 *);
extern void func_09A7B550_lobby_task(Unk09B22D70 *);
extern void func_09A7B698_lobby_task(Unk09B22D70 *);
extern void func_09A7C8C8_lobby_task(Unk09B23690 *);
extern s32 func_09A7C9A8_lobby_task(Unk09B23690 *);
extern void func_09ADB508_lobby_task(Unk09B23A98 *);
extern void func_09ADC250_lobby_task(Unk09B23A98 *);
extern void func_09C2BF00(Unk09D19760 *);
}

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

static inline s32 online(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

static inline s32 pending(char *p) {
    return *(s32 *)(p + 0x12C0) != 0;
}

extern "C" void func_09A78518_lobby_task(char *arg0) {
    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        D_09B22D70_lobby_task->unk8 = 1;
        func_08882B58(D_08A62D8C, 0, 0x10);
        func_0884D790(D_089CC01C, 0x10, 1);
        func_09A6C180_lobby_task(arg0);
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        break;
    case 1:
        if (busy() == true) {
            func_09A6C180_lobby_task(arg0);
            return;
        }
        func_08885530(D_08A62D8C, 0);
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        /* fall through */
    case 2:
        func_09A7C8C8_lobby_task(D_09B23690_lobby_task);
        if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0) {
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        }
        break;
    case 3: {
        Unk09A4F0D0 *t;

        func_09A7B390_lobby_task(D_09B22D70_lobby_task);
        func_09A7B550_lobby_task(D_09B22D70_lobby_task);
        func_088C349C(D_09A4F060);
        func_088C7064(D_09A4F060);
        func_088C6A90(D_09A4F060);
        func_088C3290(D_09A4F060);
        func_088DDF50(D_09A4F0D0, 0);
        if (*(s32 *)D_09B22D70_lobby_task == 0x1D) {
            D_08A62C5C->unk800A4 = 1;
        } else {
            D_08A62C5C->unk800A4 = 0;
            func_088DB4D4(D_09A4F0C4);
            func_08866CB8(D_08A62C5C);
            func_08866864(D_08A62C5C);
        }
        func_09ADC250_lobby_task(D_09B23A98_lobby_task);
        func_09ADB508_lobby_task(D_09B23A98_lobby_task);
        func_088DBB5C(D_09A4F0C4);
        t = D_09A4F0D0;
        func_088DDF50(t, 0xD);
        func_088DDF50(t, 0xE);
        func_088DDF50(t, 0xF);
        func_09C2BF00(D_09D19760);
        func_088DDF50(D_09A4F0D0, 7);
        func_08866D40(D_08A62C5C);
        func_088669F4(D_08A62C5C);
        func_088665A8(D_08A62C5C);
        if (online()) {
            func_09A79338_lobby_task(arg0);
        }
        D_089CC438->unk6AF14 &= ~1;
        func_08882F58(D_08A62D8C, 0);
        func_09A7B698_lobby_task(D_09B22D70_lobby_task);
        func_088FC5F8(D_09A5242C);
        func_088F0018(D_09A5242C);
        if (*(s32 *)D_09B22D70_lobby_task == 0x1D) {
            *(s8 *)(arg0 + 0x11) = 1;
            *(s32 *)(arg0 + 0x18) = 0xB;
        } else if (*(s32 *)D_09B22D70_lobby_task == 0x1F) {
            *(s8 *)((char *)D_089CC438 + 0x494) = 1;
            *(s8 *)(arg0 + 0x11) = 1;
            *(s32 *)(arg0 + 0x18) = 3;
        } else if (*(s32 *)D_09B22D70_lobby_task == 0x29) {
            D_089CC438->unk6AF14 &= ~4;
            D_089CC438->unk6AF14 &= ~0x100;
            if (online()) {
                *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
            } else {
                *(s8 *)(arg0 + 0x11) = 1;
                *(s32 *)(arg0 + 0x18) = 0xD;
            }
        }
        break;
    }
    case 4:
        func_08899B94(D_09A0B544);
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        break;
    case 5: {
        char *p = (char *)D_09A0B544;

        if (!pending(p)) {
            func_08899938((Unk09A0B544 *)p);
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        }
        break;
    }
    case 6: {
        char *p = (char *)D_09A0B544;

        if (!pending(p)) {
            func_08898948((Unk09A0B544 *)p);
            func_088ADE7C(D_09A1FDDC);
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        }
        break;
    }
    case 7:
        if (func_088ADEAC(D_09A1FDDC) != 0) {
            func_088906DC(D_08A631A0);
            *(s8 *)(arg0 + 0x11) = 1;
            *(s32 *)(arg0 + 0x18) = 0xD;
            *(s32 *)(arg0 + 0x1C) = 0;
        }
        break;
    }
}
