/* unit_09A711C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A711C8_lobby_task.
 * Owns the jump table jtbl_09B0E740 (6 words).
 * Owns the pointer to member at 0x09B036C0 ({0, -1, func_09A71338_lobby_task}).
 */
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_net.h"
#include "unk_main.h"

/* Closes the network connection step by step, then sets the next step. */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct C {
    void func_09A71338_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A1FDDC *D_09A1FDDC;

extern void func_088906DC(Unk08A631A0 *);
extern void func_08898948(Unk09A0B544 *);
extern void func_08899938(Unk09A0B544 *);
extern void func_08899B94(Unk09A0B544 *);
extern void func_088ADE7C(Unk09A1FDDC *);
extern s32 func_088ADEAC(Unk09A1FDDC *);
extern void func_09A6C180_lobby_task(Unk09A0FDC4 *);
}

#define STATE(p) (p->unk1C)

static inline s32 net_flag(Unk09A0B544 *p, s32 mask) {
    return (p->unk12C0 & mask) != 0;
}

extern "C" void func_09A711C8_lobby_task(Unk09A0FDC4 *arg0) {
    switch (STATE(arg0)) {
    case 0:
        func_08899B94(D_09A0B544);
        STATE(arg0) = STATE(arg0) + 1;
        break;
    case 1:
        if (net_flag(D_09A0B544, 0x10)) {
            break;
        }
        STATE(arg0) = STATE(arg0) + 1;
    case 2:
        func_08899938(D_09A0B544);
        STATE(arg0) = STATE(arg0) + 1;
        break;
    case 3:
        if (net_flag(D_09A0B544, 4)) {
            break;
        }
        func_08898948(D_09A0B544);
        STATE(arg0) = STATE(arg0) + 1;
    case 4:
        func_088ADE7C(D_09A1FDDC);
        STATE(arg0) = STATE(arg0) + 1;
        break;
    case 5:
        if (func_088ADEAC(D_09A1FDDC) != 0) {
            func_088906DC(D_08A631A0);
            STATE(arg0) = 0;
            {
                PMF pm = &C::func_09A71338_lobby_task;

                if (pm) {
                    *(PMF *)arg0->unk2C = pm;
                }
            }
        }
        break;
    }
    func_09A6C180_lobby_task(arg0);
}
