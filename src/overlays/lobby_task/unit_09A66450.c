/* unit_09A66450: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66450_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_ui.h"

/* Draws the list window according to the step at +0x01. */

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_09A66590_lobby_task(Unk09B22D70_DAE0 *);
extern void func_09A66B08_lobby_task(Unk09B22D70_DAE0 *);
extern void func_09A67220_lobby_task(Unk09B22D70_DAE0 *);
extern void func_09A67568_lobby_task(Unk09B22D70_DAE0 *);
extern void func_09A678B8_lobby_task(Unk09B22D70_DAE0 *);

static inline void set_layer(u8 layer, s8 mode) {
    Unk089CBBEC *dl = D_089CBBEC;

    dl->unk534 = layer;
    func_08890E08(D_08A631A8, mode);
    func_08825DA8((Unk089CBBEC *)dl);
}

void func_09A66450_lobby_task(Unk09B22D70_DAE0 *arg0) {
    switch (arg0->unk1) {
    case 1:
    case 2:
    case 3:
        set_layer(0xA, 1);
        func_09A66590_lobby_task(arg0);
        break;
    case 4:
    case 5:
        set_layer(0xA, 1);
        func_09A66590_lobby_task(arg0);
        func_09A66B08_lobby_task(arg0);
        func_09A67220_lobby_task(arg0);
        break;
    case 7:
    case 8:
    case 9:
        set_layer(0xA, 1);
        func_09A66590_lobby_task(arg0);
        func_09A67568_lobby_task(arg0);
        func_09A67220_lobby_task(arg0);
        set_layer(0xB, 2);
        func_09A678B8_lobby_task(arg0);
        break;
    }
}
