/* unit_09AF1728: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF1728_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Draws the windows of the current step. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


/* One line of the list: price, state (0 can be taken, 1 locked, 2 empty), record. */
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_09AF1840_lobby_task(Unk09B22D70_D80C *);
extern void func_09AF1E30_lobby_task(Unk09B22D70_D80C *);
extern void func_09AF21F8_lobby_task(Unk09B22D70_D80C *);
extern void func_09AF2388_lobby_task(Unk09B22D70_D80C *);

static inline void set_layer(u8 layer, s8 mode) {
    Unk089CBBEC *dl = D_089CBBEC;

    dl->unk534 = layer;
    func_08890E08(D_08A631A8, mode);
    func_08825DA8((Unk089CBBEC *)dl);
}

void func_09AF1728_lobby_task(Unk09B22D70_D80C *m) {
    switch (m->unk2) {
    case 1:
    case 2:
    case 3:
        set_layer(0xA, 1);
        func_09AF1840_lobby_task(m);
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        set_layer(0xA, 1);
        func_09AF1840_lobby_task(m);
        if (m->unk3 == 0 && func_0884FB38(D_089CC438, 0x5D) == 1 && m->unk5 == 1) {
            func_09AF2388_lobby_task(m);
        } else {
            func_09AF1E30_lobby_task(m);
            func_09AF21F8_lobby_task(m);
        }
        break;
    }
}
