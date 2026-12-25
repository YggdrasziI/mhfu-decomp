/* unit_09A93458: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93458_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_ui.h"

/* Draws the talk scene for the current step. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;

extern void func_08825DA8(Unk089CBBEC *);
extern void func_0883E400(Unk089CBBEC *);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_09A93520_lobby_task(Unk09B22D70_12BA8 *, u32);

void func_09A93458_lobby_task(Unk09B22D70_12BA8 *arg0) {
    Unk089CBBEC *draw;

    switch (*(s8 *)arg0) {
    case 1:
    case 4:
        draw = D_089CBBEC;
        draw->unk534 = 0xA;
        func_08890E08(D_08A631A8, 1);
        func_08825DA8((Unk089CBBEC *)draw);
        func_0883E400(D_089CBBEC);
        break;
    case 2:
        func_09A93520_lobby_task(arg0, 0x8000C040);
        func_0883E400(D_089CBBEC);
        break;
    case 3:
        func_09A93520_lobby_task(arg0, 0x80808080);
        func_0883E400(D_089CBBEC);
        break;
    }
}
